void func_006d8460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a1;                                                    // 0x006d8460: move $t0, $a1
    v0 = a3;                                                    // 0x006d8464: move $v0, $a3
    v1 = a0;                                                    // 0x006d8468: move $v1, $a0
    a0 = v0;                                                    // 0x006d846c: move $a0, $v0
    sp = sp + -0x10;                                            // 0x006d8470: addiu $sp, $sp, -0x10
    t1 = a2;                                                    // 0x006d8474: move $t1, $a2
    a3 = (unsigned)t0 >> 4;                                     // 0x006d8478: srl $a3, $t0, 4
    *(uint64_t*)(sp) = ra;                                      // 0x006d847c: sd $ra, 0($sp)
    a2 = v0;                                                    // 0x006d8480: move $a2, $v0
    a1 = v1;                                                    // 0x006d8484: move $a1, $v1
    if (t1 != v0) goto label_0x6d84a0;                          // 0x006d8488: bne $t1, $v0, 0x6d84a0
    t0 = a3;                                                    // 0x006d848c: move $t0, $a3
    func_006d6390();  // 6d6390                                 // 0x006d8490: jal 0x6d6390
    a2 = a1 + 0x10;                                             // 0x006d8494: addiu $a2, $a1, 0x10
    goto label_0x6d84b0;                                        // 0x006d8498: b 0x6d84b0
    ra = *(int64_t*)(sp);                                       // 0x006d849c: ld $ra, 0($sp)
label_0x6d84a0:
    a0 = t1;                                                    // 0x006d84a0: move $a0, $t1
    func_006d62f0();  // 6d62f0                                 // 0x006d84a4: jal 0x6d62f0
    a3 = a1 + 0x10;                                             // 0x006d84a8: addiu $a3, $a1, 0x10
    ra = *(int64_t*)(sp);                                       // 0x006d84ac: ld $ra, 0($sp)
label_0x6d84b0:
    v0 = 0;                                                     // 0x006d84b0: move $v0, $zero
    return;                                                     // 0x006d84b4: jr $ra
    sp = sp + 0x10;                                             // 0x006d84b8: addiu $sp, $sp, 0x10
}