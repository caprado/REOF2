void func_00611600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (int64_t)a0 << 0x30;                                   // 0x00611600: dsll32 $v0, $a0, 0x10
    v1 = a1 & 0xffff;                                           // 0x00611604: andi $v1, $a1, 0xffff
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00611608: dsra32 $v0, $v0, 0x10
    v0 = v1 - v0;                                               // 0x0061160c: subu $v0, $v1, $v0
    v1 = v0 & 0xffff;                                           // 0x00611610: andi $v1, $v0, 0xffff
    if (v1 != 0) goto label_0x611624;                           // 0x00611614: bnez $v1, 0x611624
    v0 = 0 | 0x8000;                                            // 0x00611618: ori $v0, $zero, 0x8000
    goto label_0x611684;                                        // 0x0061161c: b 0x611684
    v0 = 0;                                                     // 0x00611620: move $v0, $zero
label_0x611624:
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00611624: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x611660;                           // 0x00611628: bnez $v0, 0x611660
    /* nop */                                                   // 0x0061162c: nop 
    v0 = (int64_t)a2 << 0x30;                                   // 0x00611630: dsll32 $v0, $a2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00611634: dsra32 $v0, $v0, 0x10
    at = (v0 < v1) ? 1 : 0;                                     // 0x00611638: slt $at, $v0, $v1
    if (at == 0) goto label_0x611654;                           // 0x0061163c: beqz $at, 0x611654
    /* nop */                                                   // 0x00611640: nop 
    v0 = -v0;                                                   // 0x00611644: negu $v0, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00611648: dsll32 $v0, $v0, 0x10
    goto label_0x611658;                                        // 0x0061164c: b 0x611658
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00611650: dsra32 $v0, $v0, 0x10
label_0x611654:
    v0 = -1;                                                    // 0x00611654: addiu $v0, $zero, -1
label_0x611658:
    goto label_0x611684;                                        // 0x00611658: b 0x611684
    /* nop */                                                   // 0x0061165c: nop 
label_0x611660:
    v0 = (int64_t)a2 << 0x30;                                   // 0x00611660: dsll32 $v0, $a2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00611664: dsra32 $v0, $v0, 0x10
    at = (v0 < v1) ? 1 : 0;                                     // 0x00611668: slt $at, $v0, $v1
    if (at == 0) goto label_0x61167c;                           // 0x0061166c: beqz $at, 0x61167c
    /* nop */                                                   // 0x00611670: nop 
    goto label_0x611684;                                        // 0x00611674: b 0x611684
    v0 = a2;                                                    // 0x00611678: move $v0, $a2
label_0x61167c:
    a2 = 1;                                                     // 0x0061167c: addiu $a2, $zero, 1
    v0 = a2;                                                    // 0x00611680: move $v0, $a2
label_0x611684:
    return;                                                     // 0x00611684: jr $ra
}