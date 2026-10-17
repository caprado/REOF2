void func_0055dd10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055dd10: addiu $sp, $sp, -0x30
    v1 = a0 & 0xffff;                                           // 0x0055dd14: andi $v1, $a0, 0xffff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055dd18: sd $ra, 0x20($sp)
    v0 = 2;                                                     // 0x0055dd1c: addiu $v0, $zero, 2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055dd20: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055dd24: sq $s0, 0($sp)
    if (v1 == v0) goto label_0x55dd74;                          // 0x0055dd28: beq $v1, $v0, 0x55dd74
    s1 = a1;                                                    // 0x0055dd2c: move $s1, $a1
    v0 = 1;                                                     // 0x0055dd30: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55dd60;                          // 0x0055dd34: beq $v1, $v0, 0x55dd60
    a0 = 0x67 << 16;                                            // 0x0055dd38: lui $a0, 0x67
    if (v1 == 0) goto label_0x55dd4c;                           // 0x0055dd3c: beqz $v1, 0x55dd4c
    a0 = 0x67 << 16;                                            // 0x0055dd40: lui $a0, 0x67
    goto label_0x55dd88;                                        // 0x0055dd44: b 0x55dd88
    /* nop */                                                   // 0x0055dd48: nop 
label_0x55dd4c:
    a1 = 0x33;                                                  // 0x0055dd4c: addiu $a1, $zero, 0x33
    func_00558650();  // 558650                                 // 0x0055dd50: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dd54: addiu $a0, $a0, 0x2260
    goto label_0x55dd88;                                        // 0x0055dd58: b 0x55dd88
    s0 = v0 & 0xffff;                                           // 0x0055dd5c: andi $s0, $v0, 0xffff
label_0x55dd60:
    a1 = 0x45;                                                  // 0x0055dd60: addiu $a1, $zero, 0x45
    func_00558650();  // 558650                                 // 0x0055dd64: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dd68: addiu $a0, $a0, 0x2260
    goto label_0x55dd88;                                        // 0x0055dd6c: b 0x55dd88
    s0 = v0 & 0xffff;                                           // 0x0055dd70: andi $s0, $v0, 0xffff
label_0x55dd74:
    a0 = 0x67 << 16;                                            // 0x0055dd74: lui $a0, 0x67
    a1 = 0x72;                                                  // 0x0055dd78: addiu $a1, $zero, 0x72
    func_00558650();  // 558650                                 // 0x0055dd7c: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dd80: addiu $a0, $a0, 0x2260
    s0 = v0 & 0xffff;                                           // 0x0055dd84: andi $s0, $v0, 0xffff
label_0x55dd88:
    a0 = 0x67 << 16;                                            // 0x0055dd88: lui $a0, 0x67
    a1 = s1;                                                    // 0x0055dd8c: move $a1, $s1
    func_00558850();  // 558850                                 // 0x0055dd90: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dd94: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055dd98: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055dd9c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dda0: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055dda4: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055dda8: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055ddac: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055ddb0: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055ddb4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055ddb8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055ddbc: lq $s0, 0($sp)
    return;                                                     // 0x0055ddc0: jr $ra
    sp = sp + 0x30;                                             // 0x0055ddc4: addiu $sp, $sp, 0x30
}