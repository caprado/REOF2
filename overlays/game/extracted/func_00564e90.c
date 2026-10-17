void func_00564e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00564e90: addiu $sp, $sp, -0x90
    a1 = 0x31 << 16;                                            // 0x00564e94: lui $a1, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00564e98: sd $ra, 0x10($sp)
    a1 = 0x003132e8;  // a1 + 0x32e8                            // 0x00564e9c: addiu $a1, $a1, 0x32e8
    *(vec128_t*)(sp) = s0;                                      // 0x00564ea0: sq $s0, 0($sp)
    a2 = 0x68;                                                  // 0x00564ea4: addiu $a2, $zero, 0x68
    s0 = *(int32_t*)((a0) + 0x18);                              // 0x00564ea8: lw $s0, 0x18($a0)
    func_00107ab8();  // 107ab8                                 // 0x00564eac: jal 0x107ab8
    a0 = sp + 0x20;                                             // 0x00564eb0: addiu $a0, $sp, 0x20
    v1 = 0x3f80 << 16;                                          // 0x00564eb4: lui $v1, 0x3f80
    v0 = 2 << 16;                                               // 0x00564eb8: lui $v0, 2
    *(uint32_t*)((sp) + 0x2c) = v1;                             // 0x00564ebc: sw $v1, 0x2c($sp)
    *(uint32_t*)((sp) + 0x28) = v1;                             // 0x00564ec0: sw $v1, 0x28($sp)
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x00564ec4: sw $v1, 0x24($sp)
    *(uint32_t*)((sp) + 0x4c) = v1;                             // 0x00564ec8: sw $v1, 0x4c($sp)
    *(uint32_t*)((sp) + 0x48) = v1;                             // 0x00564ecc: sw $v1, 0x48($sp)
    *(uint32_t*)((sp) + 0x44) = v1;                             // 0x00564ed0: sw $v1, 0x44($sp)
    v1 = *(int32_t*)((s0) + 0x23c);                             // 0x00564ed4: lw $v1, 0x23c($s0)
    v0 = v1 & v0;                                               // 0x00564ed8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x564f0c;                           // 0x00564edc: beqz $v0, 0x564f0c
    v0 = v1 & 0x1000;                                           // 0x00564ee0: andi $v0, $v1, 0x1000
    func_0068f0a0();  // 68f0a0                                 // 0x00564ee4: jal 0x68f0a0
    /* nop */                                                   // 0x00564ee8: nop 
    a1 = *(uint8_t*)((s0) + 0x241);                             // 0x00564eec: lbu $a1, 0x241($s0)
    func_0068eb50();  // 68eb50                                 // 0x00564ef0: jal 0x68eb50
    a0 = s0 + 0x200;                                            // 0x00564ef4: addiu $a0, $s0, 0x200
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00564ef8: lw $v0, 0x18($s0)
    /* call function at address in v0 */                        // 0x00564efc: jalr $v0
    a0 = s0;                                                    // 0x00564f00: move $a0, $s0
    goto label_0x564f8c;                                        // 0x00564f04: b 0x564f8c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00564f08: ld $ra, 0x10($sp)
label_0x564f0c:
    if (v0 == 0) goto label_0x564f50;                           // 0x00564f0c: beqz $v0, 0x564f50
    /* nop */                                                   // 0x00564f10: nop 
    a1 = *(int16_t*)((s0) + 0xe);                               // 0x00564f14: lh $a1, 0xe($s0)
    v0 = 0x71 << 16;                                            // 0x00564f18: lui $v0, 0x71
    v0 = 0x00717d00;  // v0 + 0x7d00                            // 0x00564f1c: addiu $v0, $v0, 0x7d00
    a0 = sp + 0x54;                                             // 0x00564f20: addiu $a0, $sp, 0x54
    a2 = 0xc;                                                   // 0x00564f24: addiu $a2, $zero, 0xc
    v1 = a1 << 1;                                               // 0x00564f28: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00564f2c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00564f30: sll $v1, $v1, 2
    func_00107ab8();  // 107ab8                                 // 0x00564f34: jal 0x107ab8
    a1 = v0 + v1;                                               // 0x00564f38: addu $a1, $v0, $v1
    a1 = sp + 0x20;                                             // 0x00564f3c: addiu $a1, $sp, 0x20
    func_001aefd0();  // 1aefd0                                 // 0x00564f40: jal 0x1aefd0
    a0 = 0x5a;                                                  // 0x00564f44: addiu $a0, $zero, 0x5a
    goto label_0x564f5c;                                        // 0x00564f48: b 0x564f5c
    a1 = *(uint8_t*)((s0) + 0x241);                             // 0x00564f4c: lbu $a1, 0x241($s0)
label_0x564f50:
    func_0068f0a0();  // 68f0a0                                 // 0x00564f50: jal 0x68f0a0
    /* nop */                                                   // 0x00564f54: nop 
    a1 = *(uint8_t*)((s0) + 0x241);                             // 0x00564f58: lbu $a1, 0x241($s0)
label_0x564f5c:
    func_0068eb50();  // 68eb50                                 // 0x00564f5c: jal 0x68eb50
    a0 = s0 + 0x200;                                            // 0x00564f60: addiu $a0, $s0, 0x200
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00564f64: lw $v0, 0x18($s0)
    /* call function at address in v0 */                        // 0x00564f68: jalr $v0
    a0 = s0;                                                    // 0x00564f6c: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0x23c);                             // 0x00564f70: lw $v1, 0x23c($s0)
    v1 = v1 & 0x1000;                                           // 0x00564f74: andi $v1, $v1, 0x1000
    if (v1 == 0) goto label_0x564f88;                           // 0x00564f78: beqz $v1, 0x564f88
    /* nop */                                                   // 0x00564f7c: nop 
    func_0068f0a0();  // 68f0a0                                 // 0x00564f80: jal 0x68f0a0
    /* nop */                                                   // 0x00564f84: nop 
label_0x564f88:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00564f88: ld $ra, 0x10($sp)
label_0x564f8c:
    s0 = *(vec128_t*)(sp);                                      // 0x00564f8c: lq $s0, 0($sp)
    return;                                                     // 0x00564f90: jr $ra
    sp = sp + 0x90;                                             // 0x00564f94: addiu $sp, $sp, 0x90
}