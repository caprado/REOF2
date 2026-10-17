void func_006fced0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fced0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fced4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fced8: sd $s3, 0x30($sp)
    s4 = a2;                                                    // 0x006fcedc: move $s4, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fcee0: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006fcee4: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fcee8: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006fceec: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006fcef0: sd $s0, 0($sp)
    s1 = -1;                                                    // 0x006fcef4: addiu $s1, $zero, -1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006fcef8: sd $ra, 0x50($sp)
    if (s2 == 0) goto label_0x6fcf38;                           // 0x006fcefc: beqz $s2, 0x6fcf38
    s0 = -1;                                                    // 0x006fcf00: addiu $s0, $zero, -1
    func_006cab00();  // 6cab00                                 // 0x006fcf04: jal 0x6cab00
    /* nop */                                                   // 0x006fcf08: nop 
    a1 = v0;                                                    // 0x006fcf0c: move $a1, $v0
    func_006fc3c8();  // 6fc3c8                                 // 0x006fcf10: jal 0x6fc3c8
    a0 = s3;                                                    // 0x006fcf14: move $a0, $s3
    if (v0 == 0) goto label_0x6fcf9c;                           // 0x006fcf18: beqz $v0, 0x6fcf9c
    a0 = v0;                                                    // 0x006fcf1c: move $a0, $v0
    a2 = s2;                                                    // 0x006fcf20: move $a2, $s2
    a1 = 1;                                                     // 0x006fcf24: addiu $a1, $zero, 1
    a3 = 1;                                                     // 0x006fcf28: addiu $a3, $zero, 1
    func_006fc0f0();  // 6fc0f0                                 // 0x006fcf2c: jal 0x6fc0f0
    t0 = 0;                                                     // 0x006fcf30: move $t0, $zero
    s1 = v0;                                                    // 0x006fcf34: move $s1, $v0
label_0x6fcf38:
    if (s4 == 0) goto label_0x6fcf78;                           // 0x006fcf38: beqz $s4, 0x6fcf78
    v0 = -1;                                                    // 0x006fcf3c: addiu $v0, $zero, -1
    func_006ca450();  // 6ca450                                 // 0x006fcf40: jal 0x6ca450
    /* nop */                                                   // 0x006fcf44: nop 
    a0 = s3;                                                    // 0x006fcf48: move $a0, $s3
    func_006fc3c8();  // 6fc3c8                                 // 0x006fcf4c: jal 0x6fc3c8
    a1 = v0;                                                    // 0x006fcf50: move $a1, $v0
    if (v0 == 0) goto label_0x6fcf9c;                           // 0x006fcf54: beqz $v0, 0x6fcf9c
    a0 = v0;                                                    // 0x006fcf58: move $a0, $v0
    a2 = s4;                                                    // 0x006fcf5c: move $a2, $s4
    a1 = 2;                                                     // 0x006fcf60: addiu $a1, $zero, 2
    a3 = 1;                                                     // 0x006fcf64: addiu $a3, $zero, 1
    func_006fc0f0();  // 6fc0f0                                 // 0x006fcf68: jal 0x6fc0f0
    t0 = 0;                                                     // 0x006fcf6c: move $t0, $zero
    s0 = v0;                                                    // 0x006fcf70: move $s0, $v0
    v0 = -1;                                                    // 0x006fcf74: addiu $v0, $zero, -1
label_0x6fcf78:
    if (s1 != v0) goto label_0x6fcfa4;                          // 0x006fcf78: bne $s1, $v0, 0x6fcfa4
    /* nop */                                                   // 0x006fcf7c: nop 
    if (s0 != s1) goto label_0x6fcfa4;                          // 0x006fcf80: bne $s0, $s1, 0x6fcfa4
    a0 = 0xb;                                                   // 0x006fcf84: addiu $a0, $zero, 0xb
    a1 = 0xe2;                                                  // 0x006fcf88: addiu $a1, $zero, 0xe2
    a2 = 0x9e;                                                  // 0x006fcf8c: addiu $a2, $zero, 0x9e
    a3 = 0;                                                     // 0x006fcf90: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fcf94: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fcf98: move $t0, $zero
label_0x6fcf9c:
    goto label_0x6fd004;                                        // 0x006fcf9c: b 0x6fd004
    v0 = 0;                                                     // 0x006fcfa0: move $v0, $zero
label_0x6fcfa4:
    if (s1 != 0) goto label_0x6fcfc0;                           // 0x006fcfa4: bnez $s1, 0x6fcfc0
    v0 = -1;                                                    // 0x006fcfa8: addiu $v0, $zero, -1
    if (s0 == 0) goto label_0x6fd004;                           // 0x006fcfac: beqz $s0, 0x6fd004
    v0 = 0;                                                     // 0x006fcfb0: move $v0, $zero
    v0 = -1;                                                    // 0x006fcfb4: addiu $v0, $zero, -1
    if (s0 == v0) { v0 = 0; goto label_0x6fd004; }              // 0x006fcfb8: beql $s0, $v0, 0x6fd004
    /* (delay slot executed only when the branch above is taken) */  // 0x006fcfbc: move $v0, $zero
label_0x6fcfc0:
    if (s1 != v0) goto label_0x6fcfd0;                          // 0x006fcfc0: bne $s1, $v0, 0x6fcfd0
    /* nop */                                                   // 0x006fcfc4: nop 
    if (s0 == 0) goto label_0x6fd004;                           // 0x006fcfc8: beqz $s0, 0x6fd004
    v0 = 0;                                                     // 0x006fcfcc: move $v0, $zero
label_0x6fcfd0:
    if (s1 <= 0) goto label_0x6fcfe0;                           // 0x006fcfd0: blez $s1, 0x6fcfe0
    v0 = -1;                                                    // 0x006fcfd4: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x6fcff4;                          // 0x006fcfd8: beq $s0, $v0, 0x6fcff4
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x006fcfdc: slt $v1, $s0, $s1
label_0x6fcfe0:
    v0 = -1;                                                    // 0x006fcfe0: addiu $v0, $zero, -1
    if (s1 != v0) { v0 = 1; goto label_0x6fd004; }              // 0x006fcfe4: bnel $s1, $v0, 0x6fd004
    /* (delay slot executed only when the branch above is taken) */  // 0x006fcfe8: addiu $v0, $zero, 1
    if (s0 <= 0) goto label_0x6fd000;                           // 0x006fcfec: blez $s0, 0x6fd000
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x006fcff0: slt $v1, $s0, $s1
label_0x6fcff4:
    v0 = s1;                                                    // 0x006fcff4: move $v0, $s1
    goto label_0x6fd004;                                        // 0x006fcff8: b 0x6fd004
    if (v1 == 0) v0 = s0;                                       // 0x006fcffc: movz $v0, $s0, $v1
label_0x6fd000:
    v0 = 1;                                                     // 0x006fd000: addiu $v0, $zero, 1
label_0x6fd004:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fd004: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fd008: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fd00c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fd010: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fd014: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fd018: ld $s0, 0($sp)
    return;                                                     // 0x006fd01c: jr $ra
    sp = sp + 0x60;                                             // 0x006fd020: addiu $sp, $sp, 0x60
}