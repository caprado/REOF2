void func_006edf70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006edf70: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006edf74: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006edf78: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006edf7c: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006edf80: sd $s0, 0($sp)
    s2 = a2;                                                    // 0x006edf84: move $s2, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006edf88: sd $s4, 0x40($sp)
    s0 = a1;                                                    // 0x006edf8c: move $s0, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006edf90: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006edf94: sd $ra, 0x50($sp)
    func_006c9190();  // 6c9190                                 // 0x006edf98: jal 0x6c9190
    s4 = 0;                                                     // 0x006edf9c: move $s4, $zero
    func_006c2888();  // 6c2888                                 // 0x006edfa0: jal 0x6c2888
    a0 = v0;                                                    // 0x006edfa4: move $a0, $v0
    s1 = v0;                                                    // 0x006edfa8: move $s1, $v0
    if (s1 != 0) goto label_0x6edfc4;                           // 0x006edfac: bnez $s1, 0x6edfc4
    a3 = s0;                                                    // 0x006edfb0: move $a3, $s0
    a0 = 0x14;                                                  // 0x006edfb4: addiu $a0, $zero, 0x14
    a1 = 0xb0;                                                  // 0x006edfb8: addiu $a1, $zero, 0xb0
    goto label_0x6ee028;                                        // 0x006edfbc: b 0x6ee028
    a2 = 0x807;                                                 // 0x006edfc0: addiu $a2, $zero, 0x807
label_0x6edfc4:
    a0 = s1;                                                    // 0x006edfc4: move $a0, $s1
    a1 = 0x6c;                                                  // 0x006edfc8: addiu $a1, $zero, 0x6c
    func_006c2e70();  // 6c2e70                                 // 0x006edfcc: jal 0x6c2e70
    a2 = 3;                                                     // 0x006edfd0: addiu $a2, $zero, 3
    if (v0 > 0) goto label_0x6edfec;                            // 0x006edfd4: bgtz $v0, 0x6edfec
    v0 = 1;                                                     // 0x006edfd8: addiu $v0, $zero, 1
    a0 = 0x14;                                                  // 0x006edfdc: addiu $a0, $zero, 0x14
    a1 = 0xb0;                                                  // 0x006edfe0: addiu $a1, $zero, 0xb0
    goto label_0x6ee028;                                        // 0x006edfe4: b 0x6ee028
    a2 = 0x802;                                                 // 0x006edfe8: addiu $a2, $zero, 0x802
label_0x6edfec:
    if (s2 != v0) goto label_0x6ee020;                          // 0x006edfec: bne $s2, $v0, 0x6ee020
    a0 = 0x14;                                                  // 0x006edff0: addiu $a0, $zero, 0x14
    a2 = *(int32_t*)((s3) + 0xd8);                              // 0x006edff4: lw $a2, 0xd8($s3)
    a0 = s1;                                                    // 0x006edff8: move $a0, $s1
    func_006daab0();  // 6daab0                                 // 0x006edffc: jal 0x6daab0
    a1 = 0;                                                     // 0x006ee000: move $a1, $zero
    s0 = v0;                                                    // 0x006ee004: move $s0, $v0
    if (s0 != 0) goto label_0x6ee03c;                           // 0x006ee008: bnez $s0, 0x6ee03c
    a0 = s3;                                                    // 0x006ee00c: move $a0, $s3
    a0 = 0x14;                                                  // 0x006ee010: addiu $a0, $zero, 0x14
    a1 = 0xb0;                                                  // 0x006ee014: addiu $a1, $zero, 0xb0
    goto label_0x6ee028;                                        // 0x006ee018: b 0x6ee028
    a2 = 0x809;                                                 // 0x006ee01c: addiu $a2, $zero, 0x809
label_0x6ee020:
    a1 = 0xb0;                                                  // 0x006ee020: addiu $a1, $zero, 0xb0
    a2 = 0x7c;                                                  // 0x006ee024: addiu $a2, $zero, 0x7c
label_0x6ee028:
    a3 = 0;                                                     // 0x006ee028: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ee02c: jal 0x6d3230
    t0 = 0;                                                     // 0x006ee030: move $t0, $zero
    goto label_0x6ee050;                                        // 0x006ee034: b 0x6ee050
    /* nop */                                                   // 0x006ee038: nop 
label_0x6ee03c:
    func_006edee8();  // 6edee8                                 // 0x006ee03c: jal 0x6edee8
    a1 = s0;                                                    // 0x006ee040: move $a1, $s0
    s4 = v0;                                                    // 0x006ee044: move $s4, $v0
    func_006ccd18();  // 6ccd18                                 // 0x006ee048: jal 0x6ccd18
    a0 = s0;                                                    // 0x006ee04c: move $a0, $s0
label_0x6ee050:
    if (s1 == 0) goto label_0x6ee064;                           // 0x006ee050: beqz $s1, 0x6ee064
    v0 = s4;                                                    // 0x006ee054: move $v0, $s4
    func_006c29d0();  // 6c29d0                                 // 0x006ee058: jal 0x6c29d0
    a0 = s1;                                                    // 0x006ee05c: move $a0, $s1
    v0 = s4;                                                    // 0x006ee060: move $v0, $s4
label_0x6ee064:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ee064: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ee068: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ee06c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ee070: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ee074: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ee078: ld $s0, 0($sp)
    return;                                                     // 0x006ee07c: jr $ra
    sp = sp + 0x60;                                             // 0x006ee080: addiu $sp, $sp, 0x60
}