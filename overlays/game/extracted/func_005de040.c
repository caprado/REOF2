void func_005de040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005de040: addiu $sp, $sp, -0x20
    v0 = 0x4348 << 16;                                          // 0x005de044: lui $v0, 0x4348
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005de048: sd $ra, 0x10($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005de04c: mtc1 $v0, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x005de050: sq $s0, 0($sp)
    FPU_F1 = *(float*)((a0) + 0xbec);  // Load float            // 0x005de054: lwc1 $f1, 0xbec($a0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005de058: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5de074;                         // 0x005de05c: bc1f 0x5de074
    s0 = a0;                                                    // 0x005de060: move $s0, $a0
    func_005de340();  // 5de340                                 // 0x005de064: jal 0x5de340
    /* nop */                                                   // 0x005de068: nop 
    goto label_0x5de0ac;                                        // 0x005de06c: b 0x5de0ac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005de070: ld $ra, 0x10($sp)
label_0x5de074:
    a1 = *(uint8_t*)((s0) + 8);                                 // 0x005de074: lbu $a1, 8($s0)
    v1 = 1;                                                     // 0x005de078: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x005de07c: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xbfc) = a1;                             // 0x005de080: sb $a1, 0xbfc($s0)
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x005de084: lbu $a1, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = a1;                             // 0x005de088: sb $a1, 0xbfd($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005de08c: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005de090: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005de094: sb $zero, 0xa($s0)
    func_005de700();  // 5de700                                 // 0x005de098: jal 0x5de700
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005de09c: sb $zero, 0xb($s0)
    v1 = 1;                                                     // 0x005de0a0: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005de0a4: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005de0a8: ld $ra, 0x10($sp)
label_0x5de0ac:
    s0 = *(vec128_t*)(sp);                                      // 0x005de0ac: lq $s0, 0($sp)
    return;                                                     // 0x005de0b0: jr $ra
    sp = sp + 0x20;                                             // 0x005de0b4: addiu $sp, $sp, 0x20
}