# # settings.py
# EMAIL_BACKEND = 'django.core.mail.backends.smtp.EmailBackend'
# EMAIL_HOST = 'smtp.your-email-provider.com'
# EMAIL_PORT = 587
# EMAIL_USE_TLS = True
# EMAIL_HOST_USER = 'your-email@example.com'
# EMAIL_HOST_PASSWORD = 'your-email-password'
# DEFAULT_FROM_EMAIL = 'your-email@example.com'


# # views.py
# from django.core.mail import send_mail
# from django.conf import settings

# def send_welcome_email(user_email):
#     subject = 'Welcome to My Site'
#     message = 'Thank you for registering.'
#     email_from = settings.DEFAULT_FROM_EMAIL
#     recipient_list = [user_email]
#     send_mail(subject, message, email_from, recipient_list)

# # Example usage in a view
# def register_user(request):
#     if request.method == 'POST':
#         # Handle user registration
#         user_email = request.POST.get('email')
#         send_welcome_email(user_email)
#         return render(request, 'registration_success.html')
#     return render(request, 'register.html')


# # settings.py
# EMAIL_BACKEND = 'django.core.mail.backends.console.EmailBackend'

# pip install sendgrid
# # settings.py
# EMAIL_BACKEND = 'sendgrid_backend.SendgridBackend'
# SENDGRID_API_KEY = 'your-sendgrid-api-key'





# pip install stripe
# # settings.py
# STRIPE_PUBLIC_KEY = 'your-public-key'
# STRIPE_SECRET_KEY = 'your-secret-key'
# # views.py
# import stripe
# from django.conf import settings
# from django.shortcuts import render, redirect
# from django.views.decorators.csrf import csrf_exempt

# stripe.api_key = settings.STRIPE_SECRET_KEY

# def payment_page(request):
#     return render(request, 'payment.html', {
#         'stripe_public_key': settings.STRIPE_PUBLIC_KEY
#     })

# @csrf_exempt
# def create_payment_intent(request):
#     if request.method == 'POST':
#         try:
#             amount = 5000  # Amount in cents
#             intent = stripe.PaymentIntent.create(
#                 amount=amount,
#                 currency='usd',
#                 payment_method_types=['card'],
#             )
#             return JsonResponse({'clientSecret': intent.client_secret})
#         except Exception as e:
#             return JsonResponse({'error': str(e)}, status=403)
# <!-- payment.html -->
# <!DOCTYPE html>
# <html>
# <head>
#     <title>Payment</title>
#     <script src="https://js.stripe.com/v3/"></script>
# </head>
# <body>
#     <form id="payment-form">
#         <div id="card-element"></div>
#         <button type="submit">Pay</button>
#     </form>

#     <script type="text/javascript">
#         var stripe = Stripe('{{ stripe_public_key }}');
#         var elements = stripe.elements();
#         var cardElement = elements.create('card');
#         cardElement.mount('#card-element');

#         var form = document.getElementById('payment-form');
#         form.addEventListener('submit', async (event) => {
#             event.preventDefault();
#             const {error, paymentIntent} = await stripe.confirmCardPayment(
#                 '{{ clientSecret }}',
#                 {
#                     payment_method: {
#                         card: cardElement,
#                     }
#                 }
#             );
#             if (error) {
#                 console.error(error);
#             } else {
#                 // Payment success
#             }
#         });
#     </script>
# </body>
# </html>
# # urls.py
# from django.urls import path
# from .views import payment_page, create_payment_intent

# urlpatterns = [
#     path('payment/', payment_page, name='payment_page'),
#     path('create-payment-intent/', create_payment_intent, name='create_payment_intent'),
# ]

