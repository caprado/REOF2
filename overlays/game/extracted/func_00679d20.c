void func_00679d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00679d20: addiu $sp, $sp, -0x20
    v1 = 0x2c;                                                  // 0x00679d24: addiu $v1, $zero, 0x2c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00679d28: sd $ra, 0x10($sp)
    v0 = 0xb0;                                                  // 0x00679d2c: addiu $v0, $zero, 0xb0
    *(vec128_t*)(sp) = s0;                                      // 0x00679d30: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x00679d34: lw $a1, 0x24($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00679d38: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00679d3c: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x2000;                                           // 0x00679d40: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00679d44: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a1) + 0x54b);                             // 0x00679d48: lbu $v1, 0x54b($a1)
    if (v1 == v0) goto label_0x679d88;                          // 0x00679d4c: beq $v1, $v0, 0x679d88
    s0 = a0;                                                    // 0x00679d50: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00679d54: lbu $v0, 0xa($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00679d58: slti $at, $v0, 2
    if (at != 0) goto label_0x679d88;                           // 0x00679d5c: bnez $at, 0x679d88
    at = (v0 < 6) ? 1 : 0;                                      // 0x00679d60: slti $at, $v0, 6
    if (at == 0) goto label_0x679d88;                           // 0x00679d64: beqz $at, 0x679d88
    /* nop */                                                   // 0x00679d68: nop 
    func_006882f0();  // 6882f0                                 // 0x00679d6c: jal 0x6882f0
    /* nop */                                                   // 0x00679d70: nop 
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00679d74: lw $a0, 0xcb0($s0)
    v1 = -0x2001;                                               // 0x00679d78: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x00679d7c: and $v1, $a0, $v1
    goto label_0x679da8;                                        // 0x00679d80: b 0x679da8
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x00679d84: sw $v1, 0xcb0($s0)
label_0x679d88:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00679d88: lbu $v1, 0xa($s0)
    v0 = 0x72 << 16;                                            // 0x00679d8c: lui $v0, 0x72
    v0 = 0x00726ab0;  // v0 + 0x6ab0                            // 0x00679d90: addiu $v0, $v0, 0x6ab0
    v1 = v1 << 2;                                               // 0x00679d94: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00679d98: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00679d9c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00679da0: jalr $v0
    a0 = s0;                                                    // 0x00679da4: move $a0, $s0
label_0x679da8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00679da8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00679dac: lq $s0, 0($sp)
    return;                                                     // 0x00679db0: jr $ra
    sp = sp + 0x20;                                             // 0x00679db4: addiu $sp, $sp, 0x20
}