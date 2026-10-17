void func_006efcf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 2;                                                     // 0x006efcf0: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x6efd38;                          // 0x006efcf4: beq $a0, $v0, 0x6efd38
    v0 = (a0 < 3) ? 1 : 0;                                      // 0x006efcf8: slti $v0, $a0, 3
    if (v0 == 0) goto label_0x6efd14;                           // 0x006efcfc: beqz $v0, 0x6efd14
    v0 = 1;                                                     // 0x006efd00: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x6efd30;                          // 0x006efd04: beq $a0, $v0, 0x6efd30
    v0 = 0xfd;                                                  // 0x006efd08: addiu $v0, $zero, 0xfd
    goto label_0x6efd50;                                        // 0x006efd0c: b 0x6efd50
    /* nop */                                                   // 0x006efd10: nop 
label_0x6efd14:
    v0 = 4;                                                     // 0x006efd14: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x6efd40;                          // 0x006efd18: beq $a0, $v0, 0x6efd40
    v0 = 6;                                                     // 0x006efd1c: addiu $v0, $zero, 6
    if (a0 == v0) goto label_0x6efd48;                          // 0x006efd20: beq $a0, $v0, 0x6efd48
    v0 = 0xfd;                                                  // 0x006efd24: addiu $v0, $zero, 0xfd
    goto label_0x6efd50;                                        // 0x006efd28: b 0x6efd50
    /* nop */                                                   // 0x006efd2c: nop 
label_0x6efd30:
    return;                                                     // 0x006efd30: jr $ra
    v0 = 0xcb;                                                  // 0x006efd34: addiu $v0, $zero, 0xcb
label_0x6efd38:
    return;                                                     // 0x006efd38: jr $ra
    v0 = 0xca;                                                  // 0x006efd3c: addiu $v0, $zero, 0xca
label_0x6efd40:
    return;                                                     // 0x006efd40: jr $ra
    v0 = 0xc9;                                                  // 0x006efd44: addiu $v0, $zero, 0xc9
label_0x6efd48:
    return;                                                     // 0x006efd48: jr $ra
    v0 = 0xcc;                                                  // 0x006efd4c: addiu $v0, $zero, 0xcc
label_0x6efd50:
    return;                                                     // 0x006efd50: jr $ra
}