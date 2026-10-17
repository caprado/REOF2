void func_005a5930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a5930: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x005a5934: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a5938: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a593c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005a5940: sb $zero, 1($a0)
    s0 = a0;                                                    // 0x005a5944: move $s0, $a0
    if (a1 != 0) goto label_0x5a5960;                           // 0x005a5948: bnez $a1, 0x5a5960
    *(uint8_t*)((a0) + 0xe) = v0;                               // 0x005a594c: sb $v0, 0xe($a0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005a5950: sb $zero, 0xf($s0)
    v0 = 2;                                                     // 0x005a5954: addiu $v0, $zero, 2
    goto label_0x5a5968;                                        // 0x005a5958: b 0x5a5968
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a595c: sb $v0, 0x10($s0)
label_0x5a5960:
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005a5960: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a5964: sb $zero, 0x10($s0)
label_0x5a5968:
    func_00545b60();  // 545b60                                 // 0x005a5968: jal 0x545b60
    a0 = s0;                                                    // 0x005a596c: move $a0, $s0
    func_00550570();  // 550570                                 // 0x005a5970: jal 0x550570
    a0 = 0x4c;                                                  // 0x005a5974: addiu $a0, $zero, 0x4c
    v1 = 2;                                                     // 0x005a5978: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0x45b) = v1;                             // 0x005a597c: sb $v1, 0x45b($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a5980: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a5984: lq $s0, 0($sp)
    return;                                                     // 0x005a5988: jr $ra
    sp = sp + 0x20;                                             // 0x005a598c: addiu $sp, $sp, 0x20
}