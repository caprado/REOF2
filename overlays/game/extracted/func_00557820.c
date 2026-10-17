void func_00557820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00557820: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00557824: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00557828: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0055782c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00557830: swc1 $f20, 0($sp)
    s0 = *(int16_t*)((a0) + 0xbe6);                             // 0x00557834: lh $s0, 0xbe6($a0)
    FPU_F12 = *(float*)((a0) + 0x4e4);  // Load float           // 0x00557838: lwc1 $f12, 0x4e4($a0)
    func_00191e50();  // 191e50                                 // 0x0055783c: jal 0x191e50
    s1 = a0;                                                    // 0x00557840: move $s1, $a0
    FPU_F12 = *(float*)((s1) + 0x4ec);  // Load float           // 0x00557844: lwc1 $f12, 0x4ec($s1)
    func_00191e50();  // 191e50                                 // 0x00557848: jal 0x191e50
    FPU_F20 = FPU_F0;                                           // 0x0055784c: mov.s $f20, $f0
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00557850: c.lt.s $f20, $f0
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x00557854: sw $zero, 0x4e8($s1)
    if (FPU_cond) goto label_0x557868;                          // 0x00557858: bc1t 0x557868
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x0055785c: sw $zero, 0x4e4($s1)
    goto label_0x557870;                                        // 0x00557860: b 0x557870
    *(float*)((s1) + 0x4ec) = FPU_F20;  // Store float          // 0x00557864: swc1 $f20, 0x4ec($s1)
label_0x557868:
    FPU_F20 = FPU_F0;                                           // 0x00557868: mov.s $f20, $f0
    *(float*)((s1) + 0x4ec) = FPU_F20;  // Store float          // 0x0055786c: swc1 $f20, 0x4ec($s1)
label_0x557870:
    v0 = 0x3fc0 << 16;                                          // 0x00557870: lui $v0, 0x3fc0
    FPU_F1 = *(float*)((s1) + 0xbd8);  // Load float            // 0x00557874: lwc1 $f1, 0xbd8($s1)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00557878: mtc1 $v0, $f2
    FPU_F0 = *(float*)((s1) + 0x4ec);  // Load float            // 0x0055787c: lwc1 $f0, 0x4ec($s1)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00557880: mul.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00557884: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x557894;                         // 0x00557888: bc1f 0x557894
    /* nop */                                                   // 0x0055788c: nop 
    *(float*)((s1) + 0x4ec) = FPU_F1;  // Store float           // 0x00557890: swc1 $f1, 0x4ec($s1)
label_0x557894:
    v0 = *(int8_t*)((s1) + 0xfba);                              // 0x00557894: lb $v0, 0xfba($s1)
    if (v0 == 0) goto label_0x5578e0;                           // 0x00557898: beqz $v0, 0x5578e0
    /* nop */                                                   // 0x0055789c: nop 
    v1 = *(int16_t*)((s1) + 0xfaa);                             // 0x005578a0: lh $v1, 0xfaa($s1)
    v0 = *(int16_t*)((s1) + 0xfb8);                             // 0x005578a4: lh $v0, 0xfb8($s1)
    v1 = v1 & 0xfff0;                                           // 0x005578a8: andi $v1, $v1, 0xfff0
    v0 = v0 & 0xfff0;                                           // 0x005578ac: andi $v0, $v0, 0xfff0
    v0 = v1 - v0;                                               // 0x005578b0: subu $v0, $v1, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x005578b4: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005578b8: dsra32 $v1, $v1, 0x10
    v0 = v1 & 0xffff;                                           // 0x005578bc: andi $v0, $v1, 0xffff
    v0 = (v0 < 0xe39) ? 1 : 0;                                  // 0x005578c0: slti $v0, $v0, 0xe39
    if (v0 != 0) goto label_0x5578d8;                           // 0x005578c4: bnez $v0, 0x5578d8
    v0 = s0 + v1;                                               // 0x005578c8: addu $v0, $s0, $v1
    *(uint8_t*)((s1) + 0xfba) = 0;                              // 0x005578cc: sb $zero, 0xfba($s1)
    v1 = 0;                                                     // 0x005578d0: move $v1, $zero
    v0 = s0 + v1;                                               // 0x005578d4: addu $v0, $s0, $v1
label_0x5578d8:
    s0 = (int64_t)v0 << 0x30;                                   // 0x005578d8: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005578dc: dsra32 $s0, $s0, 0x10
label_0x5578e0:
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x005578e0: lh $a1, 0x92($s1)
    v0 = 0x4780 << 16;                                          // 0x005578e4: lui $v0, 0x4780
    v1 = (int64_t)s0 << 0x30;                                   // 0x005578e8: dsll32 $v1, $s0, 0x10
    a0 = s1 + 0x4e4;                                            // 0x005578ec: addiu $a0, $s1, 0x4e4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005578f0: mtc1 $v0, $f0
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005578f4: dsra32 $v1, $v1, 0x10
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x005578f8: lwc1 $f1, -0x7f3c($gp)
    v0 = v1 - a1;                                               // 0x005578fc: subu $v0, $v1, $a1
    v0 = v0 & 0xffff;                                           // 0x00557900: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00557904: mtc1 $v0, $f2
    /* nop */                                                   // 0x00557908: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0055790c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00557910: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00557914: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00557918: nop 
    /* nop */                                                   // 0x0055791c: nop 
    func_00191970();  // 191970                                 // 0x00557920: jal 0x191970
    /* nop */                                                   // 0x00557924: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00557928: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0055792c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00557930: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00557934: lq $s0, 0x10($sp)
    return;                                                     // 0x00557938: jr $ra
    sp = sp + 0x40;                                             // 0x0055793c: addiu $sp, $sp, 0x40
}