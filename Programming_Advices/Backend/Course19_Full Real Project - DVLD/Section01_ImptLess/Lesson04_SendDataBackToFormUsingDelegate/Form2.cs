using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace Lesson04_SendDataBackToFormUsingDelegate
{
    public partial class Form2 : Form
    {
        public delegate void DataBackEventHandler(object Sender, int PersonID);

        public event DataBackEventHandler DataBack;

        public Form2()
        {
            InitializeComponent();
        }

        private void btnSendDataBack_Click(object sender, EventArgs e)
        {
            int PersonID = int.Parse(textBox1.Text);


            DataBack?.Invoke(this, PersonID);

            this.Close();
        }
    }
}
