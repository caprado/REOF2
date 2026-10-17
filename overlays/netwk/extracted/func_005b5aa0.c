void func_005b5aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b5aa0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x005b5aa4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b5aa8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b5aac: sq $s0, 0($sp)
    v1 = *(int8_t*)((a1) + 1);                                  // 0x005b5ab0: lb $v1, 1($a1)
    if (v1 == v0) goto label_0x5b5aec;                          // 0x005b5ab4: beq $v1, $v0, 0x5b5aec
    s0 = a1;                                                    // 0x005b5ab8: move $s0, $a1
    if (v1 == 0) goto label_0x5b5acc;                           // 0x005b5abc: beqz $v1, 0x5b5acc
    /* nop */                                                   // 0x005b5ac0: nop 
    goto label_0x5b5b5c;                                        // 0x005b5ac4: b 0x5b5b5c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b5ac8: ld $ra, 0x10($sp)
label_0x5b5acc:
    v1 = v1 + 1;                                                // 0x005b5acc: addiu $v1, $v1, 1
    v0 = 0x13c;                                                 // 0x005b5ad0: addiu $v0, $zero, 0x13c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005b5ad4: sb $v1, 1($s0)
    a0 = -0x65;                                                 // 0x005b5ad8: addiu $a0, $zero, -0x65
    func_00550180();  // 550180                                 // 0x005b5adc: jal 0x550180
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005b5ae0: sw $v0, 0x18($s0)
    goto label_0x5b5b58;                                        // 0x005b5ae4: b 0x5b5b58
    /* nop */                                                   // 0x005b5ae8: nop 
label_0x5b5aec:
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x005b5aec: lw $v0, 0x18($s0)
    v0 = v0 + -1;                                               // 0x005b5af0: addiu $v0, $v0, -1
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005b5af4: sw $v0, 0x18($s0)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x005b5af8: lw $v0, 0x18($s0)
    at = (v0 < 0x11e) ? 1 : 0;                                  // 0x005b5afc: slti $at, $v0, 0x11e
    if (at == 0) goto label_0x5b5b3c;                           // 0x005b5b00: beqz $at, 0x5b5b3c
    a0 = 0x20;                                                  // 0x005b5b04: addiu $a0, $zero, 0x20
    func_00548290();  // 548290                                 // 0x005b5b08: jal 0x548290
    /* nop */                                                   // 0x005b5b0c: nop 
    if (v0 == 0) goto label_0x5b5b3c;                           // 0x005b5b10: beqz $v0, 0x5b5b3c
    a0 = 1;                                                     // 0x005b5b14: addiu $a0, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x005b5b18: jal 0x1b8010
    /* nop */                                                   // 0x005b5b1c: nop 
    v0 = 2;                                                     // 0x005b5b20: addiu $v0, $zero, 2
    a0 = 0x4c;                                                  // 0x005b5b24: addiu $a0, $zero, 0x4c
    *(uint8_t*)(s0) = v0;                                       // 0x005b5b28: sb $v0, 0($s0)
    func_00550570();  // 550570                                 // 0x005b5b2c: jal 0x550570
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b5b30: sb $zero, 1($s0)
    goto label_0x5b5b58;                                        // 0x005b5b34: b 0x5b5b58
    /* nop */                                                   // 0x005b5b38: nop 
label_0x5b5b3c:
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x005b5b3c: lw $v0, 0x18($s0)
    if (v0 >= 0) goto label_0x5b5b58;                           // 0x005b5b40: bgez $v0, 0x5b5b58
    v0 = 2;                                                     // 0x005b5b44: addiu $v0, $zero, 2
    a0 = 0x4c;                                                  // 0x005b5b48: addiu $a0, $zero, 0x4c
    *(uint8_t*)(s0) = v0;                                       // 0x005b5b4c: sb $v0, 0($s0)
    func_00550570();  // 550570                                 // 0x005b5b50: jal 0x550570
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b5b54: sb $zero, 1($s0)
label_0x5b5b58:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b5b58: ld $ra, 0x10($sp)
label_0x5b5b5c:
    v0 = -1;                                                    // 0x005b5b5c: addiu $v0, $zero, -1
    s0 = *(vec128_t*)(sp);                                      // 0x005b5b60: lq $s0, 0($sp)
    return;                                                     // 0x005b5b64: jr $ra
    sp = sp + 0x20;                                             // 0x005b5b68: addiu $sp, $sp, 0x20
}