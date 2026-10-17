void func_00683d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00683d20: addiu $sp, $sp, -0x20
    v0 = 0x76 << 16;                                            // 0x00683d24: lui $v0, 0x76
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00683d28: sd $ra, 0x10($sp)
    v0 = 0x00760654;  // v0 + 0x654                             // 0x00683d2c: addiu $v0, $v0, 0x654
    *(vec128_t*)(sp) = s0;                                      // 0x00683d30: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00683d34: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00683d38: lbu $a0, 0xbb0($a0)
    v1 = a0 << 1;                                               // 0x00683d3c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00683d40: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00683d44: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00683d48: addu $v0, $v0, $v1
    func_00550c80();  // 550c80                                 // 0x00683d4c: jal 0x550c80
    a0 = *(uint8_t*)(v0);                                       // 0x00683d50: lbu $a0, 0($v0)
    a0 = 5;                                                     // 0x00683d54: addiu $a0, $zero, 5
    if (v0 == a0) goto label_0x683d98;                          // 0x00683d58: beq $v0, $a0, 0x683d98
    v1 = 4;                                                     // 0x00683d5c: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x683d94;                          // 0x00683d60: beq $v0, $v1, 0x683d94
    /* nop */                                                   // 0x00683d64: nop 
    v1 = 6;                                                     // 0x00683d68: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x683d8c;                          // 0x00683d6c: beq $v0, $v1, 0x683d8c
    v1 = 0xb;                                                   // 0x00683d70: addiu $v1, $zero, 0xb
    v1 = 1;                                                     // 0x00683d74: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x683d88;                          // 0x00683d78: beq $v0, $v1, 0x683d88
    /* nop */                                                   // 0x00683d7c: nop 
    goto label_0x683d9c;                                        // 0x00683d80: b 0x683d9c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00683d84: ld $ra, 0x10($sp)
label_0x683d88:
    v1 = 0xb;                                                   // 0x00683d88: addiu $v1, $zero, 0xb
label_0x683d8c:
    goto label_0x683d98;                                        // 0x00683d8c: b 0x683d98
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00683d90: sb $v1, 0xa($s0)
label_0x683d94:
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x00683d94: sb $a0, 0xa($s0)
label_0x683d98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00683d98: ld $ra, 0x10($sp)
label_0x683d9c:
    s0 = *(vec128_t*)(sp);                                      // 0x00683d9c: lq $s0, 0($sp)
    return;                                                     // 0x00683da0: jr $ra
    sp = sp + 0x20;                                             // 0x00683da4: addiu $sp, $sp, 0x20
}