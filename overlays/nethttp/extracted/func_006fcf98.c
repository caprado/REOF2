void func_006fcf98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fcf98: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fcf9c: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fcfa0: sd $s3, 0x30($sp)
    s1 = a0;                                                    // 0x006fcfa4: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fcfa8: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006fcfac: move $s3, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006fcfb0: sd $s0, 0($sp)
    s2 = a2;                                                    // 0x006fcfb4: move $s2, $a2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fcfb8: sd $ra, 0x40($sp)
    func_006d8018();  // 6d8018                                 // 0x006fcfbc: jal 0x6d8018
    a0 = a1;                                                    // 0x006fcfc0: move $a0, $a1
    s0 = v0;                                                    // 0x006fcfc4: move $s0, $v0
    if (s0 != 0) goto label_0x6fcff0;                           // 0x006fcfc8: bnez $s0, 0x6fcff0
    a0 = s1;                                                    // 0x006fcfcc: move $a0, $s1
    a0 = 0xb;                                                   // 0x006fcfd0: addiu $a0, $zero, 0xb
    a1 = 0xdd;                                                  // 0x006fcfd4: addiu $a1, $zero, 0xdd
    a2 = 0xa3;                                                  // 0x006fcfd8: addiu $a2, $zero, 0xa3
    a3 = 0;                                                     // 0x006fcfdc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fcfe0: jal 0x6d3230
    t0 = 0;                                                     // 0x006fcfe4: move $t0, $zero
    goto label_0x6fd018;                                        // 0x006fcfe8: b 0x6fd018
    v0 = 0;                                                     // 0x006fcfec: move $v0, $zero
label_0x6fcff0:
    a2 = s2;                                                    // 0x006fcff0: move $a2, $s2
    a3 = s3;                                                    // 0x006fcff4: move $a3, $s3
    func_006fd038();  // 6fd038                                 // 0x006fcff8: jal 0x6fd038
    a1 = s0;                                                    // 0x006fcffc: move $a1, $s0
    s1 = v0;                                                    // 0x006fd000: move $s1, $v0
    if (s1 != 0) goto label_0x6fd018;                           // 0x006fd004: bnez $s1, 0x6fd018
    v0 = s1;                                                    // 0x006fd008: move $v0, $s1
    func_006be7e8();  // 6be7e8                                 // 0x006fd00c: jal 0x6be7e8
    a0 = s0;                                                    // 0x006fd010: move $a0, $s0
    v0 = s1;                                                    // 0x006fd014: move $v0, $s1
label_0x6fd018:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fd018: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fd01c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fd020: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fd024: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fd028: ld $s0, 0($sp)
    return;                                                     // 0x006fd02c: jr $ra
    sp = sp + 0x50;                                             // 0x006fd030: addiu $sp, $sp, 0x50
}