void func_00548b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00548b10: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00548b14: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00548b18: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00548b1c: sq $s0, 0($sp)
    func_00548c20();  // 548c20                                 // 0x00548b20: jal 0x548c20
    s0 = a0;                                                    // 0x00548b24: move $s0, $a0
    v1 = *(int8_t*)((s0) + 0x45a);                              // 0x00548b28: lb $v1, 0x45a($s0)
    if (v1 == 0) goto label_0x548c08;                           // 0x00548b2c: beqz $v1, 0x548c08
    s1 = v0;                                                    // 0x00548b30: move $s1, $v0
    v1 = *(int8_t*)((s0) + 0x98a);                              // 0x00548b34: lb $v1, 0x98a($s0)
    if (v1 == 0) goto label_0x548c08;                           // 0x00548b38: beqz $v1, 0x548c08
    /* nop */                                                   // 0x00548b3c: nop 
    func_00554f90();  // 554f90                                 // 0x00548b40: jal 0x554f90
    /* nop */                                                   // 0x00548b44: nop 
    if (v0 != 0) goto label_0x548c08;                           // 0x00548b48: bnez $v0, 0x548c08
    /* nop */                                                   // 0x00548b4c: nop 
    v1 = *(int8_t*)((s0) + 0x434);                              // 0x00548b50: lb $v1, 0x434($s0)
    if (v1 != 0) goto label_0x548c08;                           // 0x00548b54: bnez $v1, 0x548c08
    a0 = 0 | 0x8000;                                            // 0x00548b58: ori $a0, $zero, 0x8000
    func_00548290();  // 548290                                 // 0x00548b5c: jal 0x548290
    /* nop */                                                   // 0x00548b60: nop 
    if (v0 == 0) goto label_0x548c08;                           // 0x00548b64: beqz $v0, 0x548c08
    /* nop */                                                   // 0x00548b68: nop 
    v1 = *(int8_t*)((s0) + 0x42c);                              // 0x00548b6c: lb $v1, 0x42c($s0)
    if (v1 != 0) goto label_0x548c08;                           // 0x00548b70: bnez $v1, 0x548c08
    /* nop */                                                   // 0x00548b74: nop 
    v1 = *(uint8_t*)(s1);                                       // 0x00548b78: lbu $v1, 0($s1)
    if (v1 == 0) goto label_0x548c08;                           // 0x00548b7c: beqz $v1, 0x548c08
    /* nop */                                                   // 0x00548b80: nop 
    func_00549280();  // 549280                                 // 0x00548b84: jal 0x549280
    /* nop */                                                   // 0x00548b88: nop 
    if (v0 == 0) goto label_0x548c08;                           // 0x00548b8c: beqz $v0, 0x548c08
    v1 = 1;                                                     // 0x00548b90: addiu $v1, $zero, 1
    a0 = 0x55 << 16;                                            // 0x00548b94: lui $a0, 0x55
    *(uint8_t*)(v0) = v1;                                       // 0x00548b98: sb $v1, 0($v0)
    a1 = 3;                                                     // 0x00548b9c: addiu $a1, $zero, 3
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x00548ba0: sb $v1, 1($v0)
    a0 = 0x00548900;  // a0 + -0x7700                           // 0x00548ba4: addiu $a0, $a0, -0x7700
    *(uint16_t*)((v0) + 0x22) = a1;                             // 0x00548ba8: sh $a1, 0x22($v0)
    v1 = -0x1a;                                                 // 0x00548bac: addiu $v1, $zero, -0x1a
    *(uint32_t*)((v0) + 0xc) = a0;                              // 0x00548bb0: sw $a0, 0xc($v0)
    *(uint32_t*)((v0) + 0x10) = s0;                             // 0x00548bb4: sw $s0, 0x10($v0)
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x00548bb8: sb $zero, 2($v0)
    func_00549280();  // 549280                                 // 0x00548bbc: jal 0x549280
    *(uint32_t*)((v0) + 0x34) = v1;                             // 0x00548bc0: sw $v1, 0x34($v0)
    if (v0 == 0) goto label_0x548c08;                           // 0x00548bc4: beqz $v0, 0x548c08
    a2 = 1;                                                     // 0x00548bc8: addiu $a2, $zero, 1
    a0 = 0x55 << 16;                                            // 0x00548bcc: lui $a0, 0x55
    *(uint8_t*)(v0) = a2;                                       // 0x00548bd0: sb $a2, 0($v0)
    a1 = 4;                                                     // 0x00548bd4: addiu $a1, $zero, 4
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x00548bd8: sb $zero, 1($v0)
    a0 = 0x00548900;  // a0 + -0x7700                           // 0x00548bdc: addiu $a0, $a0, -0x7700
    *(uint16_t*)((v0) + 0x22) = a1;                             // 0x00548be0: sh $a1, 0x22($v0)
    v1 = -0x1a;                                                 // 0x00548be4: addiu $v1, $zero, -0x1a
    *(uint32_t*)((v0) + 0xc) = a0;                              // 0x00548be8: sw $a0, 0xc($v0)
    *(uint32_t*)((v0) + 0x10) = s0;                             // 0x00548bec: sw $s0, 0x10($v0)
    *(uint8_t*)((v0) + 2) = a2;                                 // 0x00548bf0: sb $a2, 2($v0)
    *(uint32_t*)((v0) + 0x34) = v1;                             // 0x00548bf4: sw $v1, 0x34($v0)
    *(uint8_t*)((s0) + 0x42c) = a2;                             // 0x00548bf8: sb $a2, 0x42c($s0)
    *(uint8_t*)((s0) + 0x438) = 0;                              // 0x00548bfc: sb $zero, 0x438($s0)
    *(uint8_t*)((s0) + 0x430) = 0;                              // 0x00548c00: sb $zero, 0x430($s0)
    *(uint8_t*)((s0) + 0x42f) = 0;                              // 0x00548c04: sb $zero, 0x42f($s0)
label_0x548c08:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00548c08: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00548c0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00548c10: lq $s0, 0($sp)
    return;                                                     // 0x00548c14: jr $ra
    sp = sp + 0x30;                                             // 0x00548c18: addiu $sp, $sp, 0x30
}