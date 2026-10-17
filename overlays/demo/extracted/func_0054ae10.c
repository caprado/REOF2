void func_0054ae10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0054ae10: addiu $sp, $sp, -0x50
    t4 = 0x56 << 16;                                            // 0x0054ae14: lui $t4, 0x56
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054ae18: sd $ra, 0x30($sp)
    t4 = 0x00565e62;  // t4 + 0x5e62                            // 0x0054ae1c: addiu $t4, $t4, 0x5e62
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054ae20: sq $s2, 0x20($sp)
    t3 = sp + 0x40;                                             // 0x0054ae24: addiu $t3, $sp, 0x40
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054ae28: sq $s1, 0x10($sp)
    a0 = 7;                                                     // 0x0054ae2c: addiu $a0, $zero, 7
    *(vec128_t*)(sp) = s0;                                      // 0x0054ae30: sq $s0, 0($sp)
label_0x54ae34:
    v1 = *(int16_t*)(t4);                                       // 0x0054ae34: lh $v1, 0($t4)
    a0 = a0 + -1;                                               // 0x0054ae38: addiu $a0, $a0, -1
    *(uint16_t*)(t3) = v1;                                      // 0x0054ae3c: sh $v1, 0($t3)
    t4 = t4 + 2;                                                // 0x0054ae40: addiu $t4, $t4, 2
    t3 = t3 + 2;                                                // 0x0054ae44: addiu $t3, $t3, 2
    if (a0 > 0) goto label_0x54ae34;                            // 0x0054ae48: bgtz $a0, 0x54ae34
    /* nop */                                                   // 0x0054ae4c: nop 
    a0 = (int64_t)a3 << 0x30;                                   // 0x0054ae50: dsll32 $a0, $a3, 0x10
    v1 = (int64_t)t0 << 0x30;                                   // 0x0054ae54: dsll32 $v1, $t0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0054ae58: dsra32 $a0, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054ae5c: dsra32 $v1, $v1, 0x10
    s1 = a0 - v1;                                               // 0x0054ae60: subu $s1, $a0, $v1
    if (s1 > 0) goto label_0x54ae70;                            // 0x0054ae64: bgtz $s1, 0x54ae70
    *(uint16_t*)((sp) + 0x46) = a1;                             // 0x0054ae68: sh $a1, 0x46($sp)
    s1 = 1;                                                     // 0x0054ae6c: addiu $s1, $zero, 1
label_0x54ae70:
    a0 = (int64_t)t2 << 0x30;                                   // 0x0054ae70: dsll32 $a0, $t2, 0x10
    v1 = s1 << 3;                                               // 0x0054ae74: sll $v1, $s1, 3
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0054ae78: dsra32 $a0, $a0, 0x10
    s0 = sp + 0x48;                                             // 0x0054ae7c: addiu $s0, $sp, 0x48
    v1 = a0 - v1;                                               // 0x0054ae80: subu $v1, $a0, $v1
    s2 = 0;                                                     // 0x0054ae84: move $s2, $zero
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x0054ae88: mtc1 $t0, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0054ae8c: mtc1 $v1, $f1
    /* nop */                                                   // 0x0054ae90: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054ae94: cvt.s.w $f0, $f0
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0054ae98: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x0054ae9c: div.s $f1, $f1, $f0
    FPU_F0 = t1;  // move to FPU (bit copy)                     // 0x0054aea0: mtc1 $t1, $f0
    /* nop */                                                   // 0x0054aea4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054aea8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0054aeac: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054aeb0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054aeb4: mfc1 $v1, $f0
    /* nop */                                                   // 0x0054aeb8: nop 
    *(uint16_t*)(s0) = v1;                                      // 0x0054aebc: sh $v1, 0($s0)
    v1 = *(int16_t*)(s0);                                       // 0x0054aec0: lh $v1, 0($s0)
    v1 = v1 + a2;                                               // 0x0054aec4: addu $v1, $v1, $a2
    goto label_0x54aef4;                                        // 0x0054aec8: b 0x54aef4
    *(uint16_t*)(s0) = v1;                                      // 0x0054aecc: sh $v1, 0($s0)
label_0x54aed0:
    a0 = sp + 0x40;                                             // 0x0054aed0: addiu $a0, $sp, 0x40
    a1 = a1 + 0x5540;                                           // 0x0054aed4: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054aed8: addiu $a2, $zero, 1
    func_0054bdb0();  // 54bdb0                                 // 0x0054aedc: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054aee0: addiu $a3, $zero, -1
    v1 = *(int16_t*)(s0);                                       // 0x0054aee4: lh $v1, 0($s0)
    s2 = s2 + 1;                                                // 0x0054aee8: addiu $s2, $s2, 1
    v1 = v1 + 8;                                                // 0x0054aeec: addiu $v1, $v1, 8
    *(uint16_t*)(s0) = v1;                                      // 0x0054aef0: sh $v1, 0($s0)
label_0x54aef4:
    v1 = (s2 < s1) ? 1 : 0;                                     // 0x0054aef4: slt $v1, $s2, $s1
    if (v1 != 0) goto label_0x54aed0;                           // 0x0054aef8: bnez $v1, 0x54aed0
    a1 = 0x56 << 16;                                            // 0x0054aefc: lui $a1, 0x56
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054af00: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054af04: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054af08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054af0c: lq $s0, 0($sp)
    return;                                                     // 0x0054af10: jr $ra
    sp = sp + 0x50;                                             // 0x0054af14: addiu $sp, $sp, 0x50
}