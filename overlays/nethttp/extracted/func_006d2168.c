void func_006d2168() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d2168: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d216c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d2170: sd $ra, 0x10($sp)
    func_006cd050();  // 6cd050                                 // 0x006d2174: jal 0x6cd050
    s0 = a0;                                                    // 0x006d2178: move $s0, $a0
    v0 = *(int32_t*)((v0) + 0x38);                              // 0x006d217c: lw $v0, 0x38($v0)
    if (v0 != 0) goto label_0x6d21a4;                           // 0x006d2180: bnez $v0, 0x6d21a4
    a0 = 0xa;                                                   // 0x006d2184: addiu $a0, $zero, 0xa
    a1 = 0x6d;                                                  // 0x006d2188: addiu $a1, $zero, 0x6d
    a2 = 0xe;                                                   // 0x006d218c: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006d2190: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d2194: jal 0x6d3230
    t0 = 0;                                                     // 0x006d2198: move $t0, $zero
    goto label_0x6d21ac;                                        // 0x006d219c: b 0x6d21ac
    v0 = 0;                                                     // 0x006d21a0: move $v0, $zero
label_0x6d21a4:
    /* call function at address in v0 */                        // 0x006d21a4: jalr $v0
    a0 = s0;                                                    // 0x006d21a8: move $a0, $s0
label_0x6d21ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d21ac: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d21b0: ld $s0, 0($sp)
    return;                                                     // 0x006d21b4: jr $ra
    sp = sp + 0x20;                                             // 0x006d21b8: addiu $sp, $sp, 0x20
}