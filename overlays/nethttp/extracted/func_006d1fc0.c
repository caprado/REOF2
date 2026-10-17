void func_006d1fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d1fc0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d1fc4: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d1fc8: sd $s4, 0x40($sp)
    s5 = t1;                                                    // 0x006d1fcc: move $s5, $t1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d1fd0: sd $s3, 0x30($sp)
    s4 = t0;                                                    // 0x006d1fd4: move $s4, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d1fd8: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006d1fdc: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d1fe0: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006d1fe4: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006d1fe8: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d1fec: move $s1, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d1ff0: sd $ra, 0x60($sp)
    func_006cd050();  // 6cd050                                 // 0x006d1ff4: jal 0x6cd050
    s0 = a0;                                                    // 0x006d1ff8: move $s0, $a0
    v0 = *(int32_t*)((v0) + 0x30);                              // 0x006d1ffc: lw $v0, 0x30($v0)
    if (v0 != 0) goto label_0x6d2028;                           // 0x006d2000: bnez $v0, 0x6d2028
    a0 = s0;                                                    // 0x006d2004: move $a0, $s0
    a0 = 0xa;                                                   // 0x006d2008: addiu $a0, $zero, 0xa
    a1 = 0x69;                                                  // 0x006d200c: addiu $a1, $zero, 0x69
    a2 = 0xe;                                                   // 0x006d2010: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006d2014: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d2018: jal 0x6d3230
    t0 = 0;                                                     // 0x006d201c: move $t0, $zero
    goto label_0x6d2040;                                        // 0x006d2020: b 0x6d2040
    v0 = -1;                                                    // 0x006d2024: addiu $v0, $zero, -1
label_0x6d2028:
    a1 = s1;                                                    // 0x006d2028: move $a1, $s1
    a2 = s2;                                                    // 0x006d202c: move $a2, $s2
    a3 = s3;                                                    // 0x006d2030: move $a3, $s3
    t0 = s4;                                                    // 0x006d2034: move $t0, $s4
    /* call function at address in v0 */                        // 0x006d2038: jalr $v0
    t1 = s5;                                                    // 0x006d203c: move $t1, $s5
label_0x6d2040:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d2040: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d2044: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d2048: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d204c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d2050: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d2054: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2058: ld $s0, 0($sp)
    return;                                                     // 0x006d205c: jr $ra
    sp = sp + 0x70;                                             // 0x006d2060: addiu $sp, $sp, 0x70
}