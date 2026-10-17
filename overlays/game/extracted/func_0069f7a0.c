void func_0069f7a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069f7a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069f7a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069f7a8: sq $s0, 0($sp)
    FPU_F0 = *(float*)((a0) + 0x1e4);  // Load float            // 0x0069f7ac: lwc1 $f0, 0x1e4($a0)
    FPU_cond = (FPU_F0 < FPU_F12);                              // 0x0069f7b0: c.lt.s $f0, $f12
    if (!FPU_cond) goto label_0x69f7c4;                         // 0x0069f7b4: bc1f 0x69f7c4
    s0 = a0;                                                    // 0x0069f7b8: move $s0, $a0
    goto label_0x69f838;                                        // 0x0069f7bc: b 0x69f838
    v0 = 0;                                                     // 0x0069f7c0: move $v0, $zero
label_0x69f7c4:
    goto label_0x69f824;                                        // 0x0069f7c4: b 0x69f824
    g_0024b200 = 0;  // Global at 0x0024b200 (gp-0x5ef0)        // 0x0069f7c8: sh $zero, -0x5ef0($gp)
label_0x69f7cc:
    v0 = 0x48 << 16;                                            // 0x0069f7cc: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x0069f7d0: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0069f7d4: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x0069f7d8: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0069f7dc: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0069f7e0: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x69f818;                           // 0x0069f7e4: beqz $v0, 0x69f818
    a1 = (int64_t)a0 << 0x38;                                   // 0x0069f7e8: dsll32 $a1, $a0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0069f7ec: dsra32 $a1, $a1, 0x18
    func_0057dea0();  // 57dea0                                 // 0x0069f7f0: jal 0x57dea0
    a0 = s0;                                                    // 0x0069f7f4: move $a0, $s0
    v0 = 0x43c8 << 16;                                          // 0x0069f7f8: lui $v0, 0x43c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0069f7fc: mtc1 $v0, $f1
    /* nop */                                                   // 0x0069f800: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0069f804: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x69f818;                         // 0x0069f808: bc1f 0x69f818
    v0 = 1;                                                     // 0x0069f80c: addiu $v0, $zero, 1
    goto label_0x69f83c;                                        // 0x0069f810: b 0x69f83c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069f814: ld $ra, 0x10($sp)
label_0x69f818:
    v0 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069f818: lh $v0, -0x5ef0($gp)
    v0 = v0 + 1;                                                // 0x0069f81c: addiu $v0, $v0, 1
    g_0024b200 = v0;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069f820: sh $v0, -0x5ef0($gp)
label_0x69f824:
    a0 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069f824: lh $a0, -0x5ef0($gp)
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x0069f828: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x69f7cc;                           // 0x0069f82c: bnez $v0, 0x69f7cc
    v1 = a0 << 4;                                               // 0x0069f830: sll $v1, $a0, 4
    v0 = 0;                                                     // 0x0069f834: move $v0, $zero
label_0x69f838:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069f838: ld $ra, 0x10($sp)
label_0x69f83c:
    s0 = *(vec128_t*)(sp);                                      // 0x0069f83c: lq $s0, 0($sp)
    return;                                                     // 0x0069f840: jr $ra
    sp = sp + 0x20;                                             // 0x0069f844: addiu $sp, $sp, 0x20
}