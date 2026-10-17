void func_005648e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x564900;                                        // 0x005648e0: b 0x564900
    a3 = 0;                                                     // 0x005648e4: move $a3, $zero
label_0x5648e8:
    v0 = a0 + v0;                                               // 0x005648e8: addu $v0, $a0, $v0
    v0 = *(int16_t*)((v0) + 2);                                 // 0x005648ec: lh $v0, 2($v0)
    at = (a1 < v0) ? 1 : 0;                                     // 0x005648f0: slt $at, $a1, $v0
    if (at != 0) goto label_0x56490c;                           // 0x005648f4: bnez $at, 0x56490c
    /* nop */                                                   // 0x005648f8: nop 
    a3 = a3 + 1;                                                // 0x005648fc: addiu $a3, $a3, 1
label_0x564900:
    v0 = (a3 < a2) ? 1 : 0;                                     // 0x00564900: slt $v0, $a3, $a2
    if (v0 != 0) goto label_0x5648e8;                           // 0x00564904: bnez $v0, 0x5648e8
    v0 = a3 << 2;                                               // 0x00564908: sll $v0, $a3, 2
label_0x56490c:
    if (a3 != a2) goto label_0x564928;                          // 0x0056490c: bne $a3, $a2, 0x564928
    v0 = a3 << 2;                                               // 0x00564910: sll $v0, $a3, 2
    v0 = v0 + a0;                                               // 0x00564914: addu $v0, $v0, $a0
    v0 = *(int16_t*)((v0) + -4);                                // 0x00564918: lh $v0, -4($v0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056491c: mtc1 $v0, $f0
    goto label_0x5649a0;                                        // 0x00564920: b 0x5649a0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00564924: cvt.s.w $f0, $f0
label_0x564928:
    if (a3 != 0) goto label_0x564940;                           // 0x00564928: bnez $a3, 0x564940
    v1 = a3 + -1;                                               // 0x0056492c: addiu $v1, $a3, -1
    v0 = *(int16_t*)(a0);                                       // 0x00564930: lh $v0, 0($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00564934: mtc1 $v0, $f0
    goto label_0x5649a0;                                        // 0x00564938: b 0x5649a0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056493c: cvt.s.w $f0, $f0
label_0x564940:
    v0 = a3 << 2;                                               // 0x00564940: sll $v0, $a3, 2
    v1 = v1 << 2;                                               // 0x00564944: sll $v1, $v1, 2
    v0 = a0 + v0;                                               // 0x00564948: addu $v0, $a0, $v0
    a0 = a0 + v1;                                               // 0x0056494c: addu $a0, $a0, $v1
    v1 = *(int16_t*)((v0) + 2);                                 // 0x00564950: lh $v1, 2($v0)
    a3 = *(int16_t*)(a0);                                       // 0x00564954: lh $a3, 0($a0)
    a2 = *(int16_t*)((a0) + 2);                                 // 0x00564958: lh $a2, 2($a0)
    v0 = *(int16_t*)(v0);                                       // 0x0056495c: lh $v0, 0($v0)
    a0 = v1 - a2;                                               // 0x00564960: subu $a0, $v1, $a2
    v1 = a1 - a2;                                               // 0x00564964: subu $v1, $a1, $a2
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00564968: mtc1 $a0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0056496c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00564970: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00564974: cvt.s.w $f1, $f1
    v0 = v0 - a3;                                               // 0x00564978: subu $v0, $v0, $a3
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056497c: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F0 / FPU_F1;                                   // 0x00564980: div.s $f2, $f0, $f1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00564984: mtc1 $v0, $f1
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x00564988: mtc1 $a3, $f0
    /* nop */                                                   // 0x0056498c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00564990: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00564994: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00564998: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056499c: add.s $f0, $f0, $f1
label_0x5649a0:
    return;                                                     // 0x005649a0: jr $ra
}