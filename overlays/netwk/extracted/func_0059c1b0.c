void func_0059c1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059c1b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059c1b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059c1b8: sq $s0, 0($sp)
    func_0059d870();  // 59d870                                 // 0x0059c1bc: jal 0x59d870
    s0 = a0;                                                    // 0x0059c1c0: move $s0, $a0
    if (v0 == 0) goto label_0x59c1ec;                           // 0x0059c1c4: beqz $v0, 0x59c1ec
    a0 = 0x80;                                                  // 0x0059c1c8: addiu $a0, $zero, 0x80
    v1 = 0 | 0xffff;                                            // 0x0059c1cc: ori $v1, $zero, 0xffff
    *(uint8_t*)(v0) = a0;                                       // 0x0059c1d0: sb $a0, 0($v0)
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x0059c1d4: sb $zero, 1($v0)
    *(uint8_t*)((v0) + 6) = s0;                                 // 0x0059c1d8: sb $s0, 6($v0)
    *(uint8_t*)((v0) + 7) = 0;                                  // 0x0059c1dc: sb $zero, 7($v0)
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x0059c1e0: sw $zero, 8($v0)
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x0059c1e4: sh $v1, 0xc($v0)
    *(uint32_t*)((v0) + 0x10) = 0;                              // 0x0059c1e8: sw $zero, 0x10($v0)
label_0x59c1ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059c1ec: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c1f0: lq $s0, 0($sp)
    return;                                                     // 0x0059c1f4: jr $ra
    sp = sp + 0x20;                                             // 0x0059c1f8: addiu $sp, $sp, 0x20
}