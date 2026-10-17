void func_00595390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00595390: addiu $sp, $sp, -0x50
    v0 = 1;                                                     // 0x00595394: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00595398: sd $ra, 0x40($sp)
    at = 0x3b << 16;                                            // 0x0059539c: lui $at, 0x3b
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005953a0: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005953a4: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x005953a8: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005953ac: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x005953b0: move $s1, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005953b4: swc1 $f20, 0($sp)
    a1 = 0x5b << 16;                                            // 0x005953b8: lui $a1, 0x5b
    FPU_F20 = FPU_F12;                                          // 0x005953bc: mov.s $f20, $f12
    s0 = a2;                                                    // 0x005953c0: move $s0, $a2
    g_003b31f7 = v0;  // Global at 0x003b31f7                   // 0x005953c4: sb $v0, 0x31f7($at)
    a0 = 0;                                                     // 0x005953c8: move $a0, $zero
    func_00545910();  // 545910                                 // 0x005953cc: jal 0x545910
    a1 = 0x005aab90;  // a1 + -0x5470                           // 0x005953d0: addiu $a1, $a1, -0x5470
    if (v0 == 0) goto label_0x5953f0;                           // 0x005953d4: beqz $v0, 0x5953f0
    at = 0x3b << 16;                                            // 0x005953d8: lui $at, 0x3b
    *(uint8_t*)((v0) + 4) = s1;                                 // 0x005953dc: sb $s1, 4($v0)
    *(uint16_t*)((v0) + 0x10) = s2;                             // 0x005953e0: sh $s2, 0x10($v0)
    *(uint16_t*)((v0) + 0x12) = s0;                             // 0x005953e4: sh $s0, 0x12($v0)
    goto label_0x5953f4;                                        // 0x005953e8: b 0x5953f4
    *(float*)((v0) + 0x70) = FPU_F20;  // Store float           // 0x005953ec: swc1 $f20, 0x70($v0)
label_0x5953f0:
    g_003b31f7 = 0;  // Global at 0x003b31f7                    // 0x005953f0: sb $zero, 0x31f7($at)
label_0x5953f4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005953f4: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005953f8: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005953fc: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00595400: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00595404: lq $s0, 0x10($sp)
    return;                                                     // 0x00595408: jr $ra
    sp = sp + 0x50;                                             // 0x0059540c: addiu $sp, $sp, 0x50
}