void func_0054da50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0054da50: addiu $sp, $sp, -0x60
    v1 = 3;                                                     // 0x0054da54: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0054da58: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054da5c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054da60: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054da64: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054da68: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054da6c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0054da70: move $s0, $a0
    a0 = *(int32_t*)((a0) + 8);                                 // 0x0054da74: lw $a0, 8($a0)
    if (a0 == v1) goto label_0x54dc20;                          // 0x0054da78: beq $a0, $v1, 0x54dc20
    v1 = 2;                                                     // 0x0054da7c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54dbf0;                          // 0x0054da80: beq $a0, $v1, 0x54dbf0
    /* nop */                                                   // 0x0054da84: nop 
    v1 = 1;                                                     // 0x0054da88: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54dbbc;                          // 0x0054da8c: beq $a0, $v1, 0x54dbbc
    /* nop */                                                   // 0x0054da90: nop 
    if (a0 == 0) goto label_0x54daa4;                           // 0x0054da94: beqz $a0, 0x54daa4
    s4 = 0;                                                     // 0x0054da98: move $s4, $zero
    goto label_0x54dc48;                                        // 0x0054da9c: b 0x54dc48
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0054daa0: ld $ra, 0x50($sp)
label_0x54daa4:
    s3 = 0;                                                     // 0x0054daa4: move $s3, $zero
label_0x54daa8:
    s2 = s4 << 5;                                               // 0x0054daa8: sll $s2, $s4, 5
    s1 = s3 + s2;                                               // 0x0054daac: addu $s1, $s3, $s2
label_0x54dab0:
    a0 = 1;                                                     // 0x0054dab0: addiu $a0, $zero, 1
    func_00549a20();  // 549a20                                 // 0x0054dab4: jal 0x549a20
    a1 = s1;                                                    // 0x0054dab8: move $a1, $s1
    if (v0 == 0) goto label_0x54dae4;                           // 0x0054dabc: beqz $v0, 0x54dae4
    at = (s1 < 0x16) ? 1 : 0;                                   // 0x0054dac0: slti $at, $s1, 0x16
    if (at == 0) goto label_0x54dadc;                           // 0x0054dac4: beqz $at, 0x54dadc
    a0 = s1;                                                    // 0x0054dac8: move $a0, $s1
    func_0054d770();  // 54d770                                 // 0x0054dacc: jal 0x54d770
    a0 = s1;                                                    // 0x0054dad0: move $a0, $s1
    goto label_0x54dae8;                                        // 0x0054dad4: b 0x54dae8
    s3 = s3 + 1;                                                // 0x0054dad8: addiu $s3, $s3, 1
label_0x54dadc:
    func_0054d7e0();  // 54d7e0                                 // 0x0054dadc: jal 0x54d7e0
    /* nop */                                                   // 0x0054dae0: nop 
label_0x54dae4:
    s3 = s3 + 1;                                                // 0x0054dae4: addiu $s3, $s3, 1
label_0x54dae8:
    v0 = (s3 < 0x20) ? 1 : 0;                                   // 0x0054dae8: slti $v0, $s3, 0x20
    if (v0 != 0) goto label_0x54dab0;                           // 0x0054daec: bnez $v0, 0x54dab0
    s1 = s3 + s2;                                               // 0x0054daf0: addu $s1, $s3, $s2
    s4 = s4 + 1;                                                // 0x0054daf4: addiu $s4, $s4, 1
    v0 = (s4 < 5) ? 1 : 0;                                      // 0x0054daf8: slti $v0, $s4, 5
    if (v0 != 0) goto label_0x54daa8;                           // 0x0054dafc: bnez $v0, 0x54daa8
    s3 = 0;                                                     // 0x0054db00: move $s3, $zero
    s2 = 0;                                                     // 0x0054db04: move $s2, $zero
    s1 = 0;                                                     // 0x0054db08: move $s1, $zero
label_0x54db0c:
    s4 = s2 << 5;                                               // 0x0054db0c: sll $s4, $s2, 5
    s3 = s1 + s4;                                               // 0x0054db10: addu $s3, $s1, $s4
label_0x54db14:
    a0 = 4;                                                     // 0x0054db14: addiu $a0, $zero, 4
    func_00549a20();  // 549a20                                 // 0x0054db18: jal 0x549a20
    a1 = s3;                                                    // 0x0054db1c: move $a1, $s3
    if (v0 == 0) goto label_0x54db30;                           // 0x0054db20: beqz $v0, 0x54db30
    a0 = s3;                                                    // 0x0054db24: move $a0, $s3
    func_0054d970();  // 54d970                                 // 0x0054db28: jal 0x54d970
    /* nop */                                                   // 0x0054db2c: nop 
label_0x54db30:
    s1 = s1 + 1;                                                // 0x0054db30: addiu $s1, $s1, 1
    v0 = (s1 < 0x20) ? 1 : 0;                                   // 0x0054db34: slti $v0, $s1, 0x20
    if (v0 != 0) goto label_0x54db14;                           // 0x0054db38: bnez $v0, 0x54db14
    s3 = s1 + s4;                                               // 0x0054db3c: addu $s3, $s1, $s4
    s2 = s2 + 1;                                                // 0x0054db40: addiu $s2, $s2, 1
    v0 = (s2 < 5) ? 1 : 0;                                      // 0x0054db44: slti $v0, $s2, 5
    if (v0 != 0) goto label_0x54db0c;                           // 0x0054db48: bnez $v0, 0x54db0c
    s1 = 0;                                                     // 0x0054db4c: move $s1, $zero
    v0 = *(int32_t*)((s0) + 0x94);                              // 0x0054db50: lw $v0, 0x94($s0)
    if (v0 == 0) goto label_0x54dbac;                           // 0x0054db54: beqz $v0, 0x54dbac
    /* nop */                                                   // 0x0054db58: nop 
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0054db5c: lw $v0, 8($s0)
    a0 = 0x55 << 16;                                            // 0x0054db60: lui $a0, 0x55
    a0 = 0x00549da0;  // a0 + -0x6260                           // 0x0054db64: addiu $a0, $a0, -0x6260
    v0 = v0 + 1;                                                // 0x0054db68: addiu $v0, $v0, 1
    func_001af2f0();  // 1af2f0                                 // 0x0054db6c: jal 0x1af2f0
    *(uint32_t*)((s0) + 8) = v0;                                // 0x0054db70: sw $v0, 8($s0)
    a0 = 0x54 << 16;                                            // 0x0054db74: lui $a0, 0x54
    func_001af2f0();  // 1af2f0                                 // 0x0054db78: jal 0x1af2f0
    a0 = 0x005442b0;  // a0 + 0x42b0                            // 0x0054db7c: addiu $a0, $a0, 0x42b0
    a0 = 0x54 << 16;                                            // 0x0054db80: lui $a0, 0x54
    func_001af2f0();  // 1af2f0                                 // 0x0054db84: jal 0x1af2f0
    a0 = 0x00544b50;  // a0 + 0x4b50                            // 0x0054db88: addiu $a0, $a0, 0x4b50
    a0 = 0x1c << 16;                                            // 0x0054db8c: lui $a0, 0x1c
    func_001af280();  // 1af280                                 // 0x0054db90: jal 0x1af280
    a0 = 0x001bc200;  // a0 + -0x3e00                           // 0x0054db94: addiu $a0, $a0, -0x3e00
    func_001bb9e0();  // 1bb9e0                                 // 0x0054db98: jal 0x1bb9e0
    a0 = 8;                                                     // 0x0054db9c: addiu $a0, $zero, 8
    v1 = 0x10;                                                  // 0x0054dba0: addiu $v1, $zero, 0x10
    goto label_0x54dc44;                                        // 0x0054dba4: b 0x54dc44
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054dba8: sw $v1, 0x1c($s0)
label_0x54dbac:
    func_005445a0();  // 5445a0                                 // 0x0054dbac: jal 0x5445a0
    /* nop */                                                   // 0x0054dbb0: nop 
    goto label_0x54dc44;                                        // 0x0054dbb4: b 0x54dc44
    /* nop */                                                   // 0x0054dbb8: nop 
label_0x54dbbc:
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0054dbbc: lw $v1, 0x1c($s0)
    v1 = v1 + -1;                                               // 0x0054dbc0: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x54dc44;                           // 0x0054dbc4: bnez $v1, 0x54dc44
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054dbc8: sw $v1, 0x1c($s0)
    func_001b45a0();  // 1b45a0                                 // 0x0054dbcc: jal 0x1b45a0
    a0 = 6;                                                     // 0x0054dbd0: addiu $a0, $zero, 6
    a0 = 1;                                                     // 0x0054dbd4: addiu $a0, $zero, 1
    func_001c2a50();  // 1c2a50                                 // 0x0054dbd8: jal 0x1c2a50
    a1 = a0;                                                    // 0x0054dbdc: move $a1, $a0
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0054dbe0: lw $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x0054dbe4: addiu $v1, $v1, 1
    goto label_0x54dc44;                                        // 0x0054dbe8: b 0x54dc44
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054dbec: sw $v1, 8($s0)
label_0x54dbf0:
    func_001c2e20();  // 1c2e20                                 // 0x0054dbf0: jal 0x1c2e20
    /* nop */                                                   // 0x0054dbf4: nop 
    if (v0 != 0) goto label_0x54dc44;                           // 0x0054dbf8: bnez $v0, 0x54dc44
    a0 = 7;                                                     // 0x0054dbfc: addiu $a0, $zero, 7
    func_001bb9e0();  // 1bb9e0                                 // 0x0054dc00: jal 0x1bb9e0
    /* nop */                                                   // 0x0054dc04: nop 
    v1 = 0x14;                                                  // 0x0054dc08: addiu $v1, $zero, 0x14
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054dc0c: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0054dc10: lw $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x0054dc14: addiu $v1, $v1, 1
    goto label_0x54dc44;                                        // 0x0054dc18: b 0x54dc44
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054dc1c: sw $v1, 8($s0)
label_0x54dc20:
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0054dc20: lw $v1, 0x1c($s0)
    v1 = v1 + -1;                                               // 0x0054dc24: addiu $v1, $v1, -1
    if (v1 > 0) goto label_0x54dc44;                            // 0x0054dc28: bgtz $v1, 0x54dc44
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054dc2c: sw $v1, 0x1c($s0)
    a0 = 0x1c << 16;                                            // 0x0054dc30: lui $a0, 0x1c
    func_001af2f0();  // 1af2f0                                 // 0x0054dc34: jal 0x1af2f0
    a0 = 0x001bc200;  // a0 + -0x3e00                           // 0x0054dc38: addiu $a0, $a0, -0x3e00
    func_005445a0();  // 5445a0                                 // 0x0054dc3c: jal 0x5445a0
    /* nop */                                                   // 0x0054dc40: nop 
label_0x54dc44:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0054dc44: ld $ra, 0x50($sp)
label_0x54dc48:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054dc48: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054dc4c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054dc50: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054dc54: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054dc58: lq $s0, 0($sp)
    return;                                                     // 0x0054dc5c: jr $ra
    sp = sp + 0x60;                                             // 0x0054dc60: addiu $sp, $sp, 0x60
}