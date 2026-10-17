void func_006a9cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006a9cf0: lbu $v1, 8($a0)
    v0 = 0x0024a048;  // gp-0x70a8                              // 0x006a9cf4: addiu $v0, $gp, -0x70a8
    *(uint8_t*)((a0) + 0xbfc) = v1;                             // 0x006a9cf8: sb $v1, 0xbfc($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006a9cfc: lbu $v1, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v1;                             // 0x006a9d00: sb $v1, 0xbfd($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006a9d04: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006a9d08: sb $zero, 0xb($a0)
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x006a9d0c: lbu $v1, 4($a0)
    v1 = v1 << 2;                                               // 0x006a9d10: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a9d14: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a9d18: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006a9d1c: jr $v0
    /* nop */                                                   // 0x006a9d20: nop 
    /* nop */                                                   // 0x006a9d24: nop 
    /* nop */                                                   // 0x006a9d28: nop 
    /* nop */                                                   // 0x006a9d2c: nop 
    sp = sp + -0x20;                                            // 0x006a9d30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a9d34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a9d38: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006a9d3c: lbu $v1, 0xbbb($a0)
    s0 = a0;                                                    // 0x006a9d40: move $s0, $a0
    a0 = 1;                                                     // 0x006a9d44: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x6a9d58;                          // 0x006a9d48: beq $v1, $a0, 0x6a9d58
    v0 = 2;                                                     // 0x006a9d4c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6a9d60;                          // 0x006a9d50: bne $v1, $v0, 0x6a9d60
    /* nop */                                                   // 0x006a9d54: nop 
label_0x6a9d58:
    goto label_0x6a9dac;                                        // 0x006a9d58: b 0x6a9dac
    *(uint8_t*)((s0) + 0xbb8) = 0;                              // 0x006a9d5c: sb $zero, 0xbb8($s0)
label_0x6a9d60:
    func_001ae5c0();  // 1ae5c0                                 // 0x006a9d60: jal 0x1ae5c0
    /* nop */                                                   // 0x006a9d64: nop 
    v0 = v0 & 0xffff;                                           // 0x006a9d68: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x006a9d6c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6a9d80;                           // 0x006a9d70: beqz $v0, 0x6a9d80
    a0 = 1;                                                     // 0x006a9d74: addiu $a0, $zero, 1
    goto label_0x6a9dac;                                        // 0x006a9d78: b 0x6a9dac
    *(uint8_t*)((s0) + 0xbb8) = 0;                              // 0x006a9d7c: sb $zero, 0xbb8($s0)
label_0x6a9d80:
    func_001ae5c0();  // 1ae5c0                                 // 0x006a9d80: jal 0x1ae5c0
    /* nop */                                                   // 0x006a9d84: nop 
    v0 = v0 & 0xffff;                                           // 0x006a9d88: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x006a9d8c: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x6a9da4;                           // 0x006a9d90: beqz $v0, 0x6a9da4
    /* nop */                                                   // 0x006a9d94: nop 
    v0 = 1;                                                     // 0x006a9d98: addiu $v0, $zero, 1
    goto label_0x6a9dac;                                        // 0x006a9d9c: b 0x6a9dac
    *(uint8_t*)((s0) + 0xbb8) = v0;                             // 0x006a9da0: sb $v0, 0xbb8($s0)
label_0x6a9da4:
    v0 = 8;                                                     // 0x006a9da4: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 0xbb8) = v0;                             // 0x006a9da8: sb $v0, 0xbb8($s0)
label_0x6a9dac:
    v0 = 1;                                                     // 0x006a9dac: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006a9db0: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006a9db4: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xbb8);                             // 0x006a9db8: lbu $v0, 0xbb8($s0)
    func_006aa290();  // 6aa290                                 // 0x006a9dbc: jal 0x6aa290
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006a9dc0: sb $v0, 9($s0)
    v1 = 1;                                                     // 0x006a9dc4: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006a9dc8: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a9dcc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a9dd0: lq $s0, 0($sp)
    return;                                                     // 0x006a9dd4: jr $ra
    sp = sp + 0x20;                                             // 0x006a9dd8: addiu $sp, $sp, 0x20
}