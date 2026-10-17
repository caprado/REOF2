void func_005d93c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d93c0: addiu $sp, $sp, -0x10
    v0 = 0x43e1 << 16;                                          // 0x005d93c4: lui $v0, 0x43e1
    *(uint64_t*)(sp) = ra;                                      // 0x005d93c8: sd $ra, 0($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d93cc: mtc1 $v0, $f0
    FPU_F1 = *(float*)((a0) + 0xbec);  // Load float            // 0x005d93d0: lwc1 $f1, 0xbec($a0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d93d4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d9424;                         // 0x005d93d8: bc1f 0x5d9424
    a1 = 1;                                                     // 0x005d93dc: addiu $a1, $zero, 1
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x005d93e0: lbu $v0, 8($a0)
    a1 = 1;                                                     // 0x005d93e4: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5d9410;                          // 0x005d93e8: bne $v0, $a1, 0x5d9410
    /* nop */                                                   // 0x005d93ec: nop 
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005d93f0: lbu $v1, 9($a0)
    v0 = 2;                                                     // 0x005d93f4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5d9410;                          // 0x005d93f8: bne $v1, $v0, 0x5d9410
    a2 = 3;                                                     // 0x005d93fc: addiu $a2, $zero, 3
    func_005d9860();  // 5d9860                                 // 0x005d9400: jal 0x5d9860
    /* nop */                                                   // 0x005d9404: nop 
    goto label_0x5d9430;                                        // 0x005d9408: b 0x5d9430
    ra = *(int64_t*)(sp);                                       // 0x005d940c: ld $ra, 0($sp)
label_0x5d9410:
    a1 = 1;                                                     // 0x005d9410: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d9414: jal 0x5d9860
    a2 = 2;                                                     // 0x005d9418: addiu $a2, $zero, 2
    goto label_0x5d942c;                                        // 0x005d941c: b 0x5d942c
    /* nop */                                                   // 0x005d9420: nop 
label_0x5d9424:
    func_005d9860();  // 5d9860                                 // 0x005d9424: jal 0x5d9860
    a2 = 9;                                                     // 0x005d9428: addiu $a2, $zero, 9
label_0x5d942c:
    ra = *(int64_t*)(sp);                                       // 0x005d942c: ld $ra, 0($sp)
label_0x5d9430:
    return;                                                     // 0x005d9430: jr $ra
    sp = sp + 0x10;                                             // 0x005d9434: addiu $sp, $sp, 0x10
}