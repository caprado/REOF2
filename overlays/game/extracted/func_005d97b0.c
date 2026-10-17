void func_005d97b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d97b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d97b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d97b8: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0xbf4);                             // 0x005d97bc: lh $v1, 0xbf4($a0)
    v0 = (v1 < -0x2000) ? 1 : 0;                                // 0x005d97c0: slti $v0, $v1, -0x2000
    if (v0 != 0) goto label_0x5d97d8;                           // 0x005d97c4: bnez $v0, 0x5d97d8
    s0 = a0;                                                    // 0x005d97c8: move $s0, $a0
    at = (v1 < 0x2001) ? 1 : 0;                                 // 0x005d97cc: slti $at, $v1, 0x2001
    if (at != 0) goto label_0x5d97f0;                           // 0x005d97d0: bnez $at, 0x5d97f0
    /* nop */                                                   // 0x005d97d4: nop 
label_0x5d97d8:
    a0 = s0;                                                    // 0x005d97d8: move $a0, $s0
    a1 = 1;                                                     // 0x005d97dc: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d97e0: jal 0x5d9860
    a2 = 7;                                                     // 0x005d97e4: addiu $a2, $zero, 7
    goto label_0x5d9850;                                        // 0x005d97e8: b 0x5d9850
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d97ec: ld $ra, 0x10($sp)
label_0x5d97f0:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005d97f0: lwc1 $f1, 0xbec($s0)
    v0 = 0x4416 << 16;                                          // 0x005d97f4: lui $v0, 0x4416
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d97f8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d97fc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d9800: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d9844;                         // 0x005d9804: bc1f 0x5d9844
    a1 = 1;                                                     // 0x005d9808: addiu $a1, $zero, 1
    v0 = g_00249adc;  // Global at 0x00249adc (gp-0x7614)       // 0x005d980c: lh $v0, -0x7614($gp)
    v1 = sp + 0x2c;                                             // 0x005d9810: addiu $v1, $sp, 0x2c
    a0 = 1;                                                     // 0x005d9814: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005d9818: jal 0x1ae5c0
    *(uint16_t*)(v1) = v0;                                      // 0x005d981c: sh $v0, 0($v1)
    v0 = v0 & 0xffff;                                           // 0x005d9820: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x005d9824: move $a0, $s0
    v0 = v0 & 1;                                                // 0x005d9828: andi $v0, $v0, 1
    v0 = v0 + sp;                                               // 0x005d982c: addu $v0, $v0, $sp
    a2 = *(uint8_t*)((v0) + 0x2c);                              // 0x005d9830: lbu $a2, 0x2c($v0)
    func_005d9860();  // 5d9860                                 // 0x005d9834: jal 0x5d9860
    a1 = 1;                                                     // 0x005d9838: addiu $a1, $zero, 1
    goto label_0x5d984c;                                        // 0x005d983c: b 0x5d984c
    /* nop */                                                   // 0x005d9840: nop 
label_0x5d9844:
    func_005d9860();  // 5d9860                                 // 0x005d9844: jal 0x5d9860
    a2 = 4;                                                     // 0x005d9848: addiu $a2, $zero, 4
label_0x5d984c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d984c: ld $ra, 0x10($sp)
label_0x5d9850:
    s0 = *(vec128_t*)(sp);                                      // 0x005d9850: lq $s0, 0($sp)
    return;                                                     // 0x005d9854: jr $ra
    sp = sp + 0x30;                                             // 0x005d9858: addiu $sp, $sp, 0x30
}