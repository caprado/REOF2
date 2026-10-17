void func_0070a270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0070a270: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0070a274: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0070a278: lbu $v1, 9($a0)
    if (v1 == 0) goto label_0x70a28c;                           // 0x0070a27c: beqz $v1, 0x70a28c
    /* nop */                                                   // 0x0070a280: nop 
    goto label_0x70a2b8;                                        // 0x0070a284: b 0x70a2b8
    ra = *(int64_t*)(sp);                                       // 0x0070a288: ld $ra, 0($sp)
label_0x70a28c:
    v1 = v1 + 1;                                                // 0x0070a28c: addiu $v1, $v1, 1
    v0 = 0xff;                                                  // 0x0070a290: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x0070a294: sb $v1, 9($a0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070a298: mtc1 $zero, $f12
    *(uint8_t*)((a0) + 0xce7) = v0;                             // 0x0070a29c: sb $v0, 0xce7($a0)
    a1 = 0x66;                                                  // 0x0070a2a0: addiu $a1, $zero, 0x66
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x0070a2a4: sb $zero, 1($a0)
    FPU_F13 = FPU_F12;                                          // 0x0070a2a8: mov.s $f13, $f12
    func_0055e740();  // 55e740                                 // 0x0070a2ac: jal 0x55e740
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x0070a2b0: sb $zero, 0x54f($a0)
    ra = *(int64_t*)(sp);                                       // 0x0070a2b4: ld $ra, 0($sp)
label_0x70a2b8:
    return;                                                     // 0x0070a2b8: jr $ra
    sp = sp + 0x10;                                             // 0x0070a2bc: addiu $sp, $sp, 0x10
}