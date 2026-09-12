using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace Lesson05_Simple_Event_With_Parameter
{
    public partial class ctrlMyUserControl : UserControl
    {
        public event Action<int> onCalculationComplete;

        protected virtual void CalculationComplete(int PersonID)
        {
            Action<int> handler = onCalculationComplete;

            if(handler != null)
            {
                handler(PersonID);
            }
        }

        public ctrlMyUserControl()
        {
            InitializeComponent();
        }

        private void btnCalaculate_Click(object sender, EventArgs e)
        {
            int result = Convert.ToInt32(textBox1.Text)  + Convert.ToInt32(textBox2.Text);

            lblResult.Text = result.ToString();

            if (onCalculationComplete != null)

                CalculationComplete(result);
        }
    }
}
