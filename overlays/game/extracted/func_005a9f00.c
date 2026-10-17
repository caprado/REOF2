void func_005a9f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005a9f00: addiu $sp, $sp, -0x50
    v1 = 0x72 << 16;                                            // 0x005a9f04: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a9f08: sd $ra, 0x20($sp)
    v1 = 0x007198f0;  // v1 + -0x6710                           // 0x005a9f0c: addiu $v1, $v1, -0x6710
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a9f10: sq $s1, 0x10($sp)
    a2 = sp + 0x30;                                             // 0x005a9f14: addiu $a2, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x005a9f18: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005a9f1c: move $s1, $a0
    s0 = *(int32_t*)((a0) + 0x28);                              // 0x005a9f20: lw $s0, 0x28($a0)
    a1 = g_007198f0;  // Global at 0x007198f0                   // 0x005a9f24: lq $a1, 0($v1)
    a0 = g_00719900;  // Global at 0x00719900                   // 0x005a9f28: lq $a0, 0x10($v1)
    *(vec128_t*)(a2) = a1;                                      // 0x005a9f2c: sq $a1, 0($a2)
    v1 = 1;                                                     // 0x005a9f30: addiu $v1, $zero, 1
    *(vec128_t*)((a2) + 0x10) = a0;                             // 0x005a9f34: sq $a0, 0x10($a2)
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x005a9f38: lbu $a0, 8($s0)
    if (a0 != v1) goto label_0x5a9f58;                          // 0x005a9f3c: bne $a0, $v1, 0x5a9f58
    v1 = 0xff;                                                  // 0x005a9f40: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005a9f44: lbu $a0, 9($s0)
    v1 = 0x24;                                                  // 0x005a9f48: addiu $v1, $zero, 0x24
    if (a0 == v1) goto label_0x5a9f5c;                          // 0x005a9f4c: beq $a0, $v1, 0x5a9f5c
    /* nop */                                                   // 0x005a9f50: nop 
    v1 = 0xff;                                                  // 0x005a9f54: addiu $v1, $zero, 0xff
label_0x5a9f58:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005a9f58: sb $v1, 8($s1)
label_0x5a9f5c:
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x005a9f5c: lw $a0, 0xbbc($s0)
    v1 = 0x200 << 16;                                           // 0x005a9f60: lui $v1, 0x200
    v1 = a0 & v1;                                               // 0x005a9f64: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5a9f74;                           // 0x005a9f68: beqz $v1, 0x5a9f74
    v1 = 0xff;                                                  // 0x005a9f6c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005a9f70: sb $v1, 8($s1)
label_0x5a9f74:
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x005a9f74: lbu $a0, 8($s1)
    v1 = 1;                                                     // 0x005a9f78: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5aa0a0;                          // 0x005a9f7c: beq $a0, $v1, 0x5aa0a0
    /* nop */                                                   // 0x005a9f80: nop 
    if (a0 == 0) goto label_0x5a9f94;                           // 0x005a9f84: beqz $a0, 0x5a9f94
    v0 = a0 + 1;                                                // 0x005a9f88: addiu $v0, $a0, 1
    goto label_0x5aa088;                                        // 0x005a9f8c: b 0x5aa088
    a0 = *(uint8_t*)((s1) + 0x80);                              // 0x005a9f90: lbu $a0, 0x80($s1)
label_0x5a9f94:
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005a9f94: sb $v0, 8($s1)
    v0 = *(uint8_t*)((s0) + 0xc8f);                             // 0x005a9f98: lbu $v0, 0xc8f($s0)
    *(uint8_t*)((s1) + 0x80) = v0;                              // 0x005a9f9c: sb $v0, 0x80($s1)
    func_00588650();  // 588650                                 // 0x005a9fa0: jal 0x588650
    a0 = *(uint8_t*)((s1) + 0x80);                              // 0x005a9fa4: lbu $a0, 0x80($s1)
    func_001afb10();  // 1afb10                                 // 0x005a9fa8: jal 0x1afb10
    /* nop */                                                   // 0x005a9fac: nop 
    v1 = 1;                                                     // 0x005a9fb0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5aa020;                          // 0x005a9fb4: bne $v0, $v1, 0x5aa020
    at = 0x49 << 16;                                            // 0x005a9fb8: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x005a9fbc: lbu $v1, 3($s0)
    if (v1 == 0) goto label_0x5aa0a0;                           // 0x005a9fc0: beqz $v1, 0x5aa0a0
    a0 = 0;                                                     // 0x005a9fc4: move $a0, $zero
    func_00543080();  // 543080                                 // 0x005a9fc8: jal 0x543080
    /* nop */                                                   // 0x005a9fcc: nop 
    v0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x005a9fd0: lhu $v0, 0xbc8($s0)
    if (v0 == 0) goto label_0x5a9fe8;                           // 0x005a9fd4: beqz $v0, 0x5a9fe8
    v1 = v0 & 0xffff;                                           // 0x005a9fd8: andi $v1, $v0, 0xffff
    v0 = 0x5b;                                                  // 0x005a9fdc: addiu $v0, $zero, 0x5b
    if (v1 != v0) goto label_0x5aa00c;                          // 0x005a9fe0: bne $v1, $v0, 0x5aa00c
    a0 = s0;                                                    // 0x005a9fe4: move $a0, $s0
label_0x5a9fe8:
    v0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005a9fe8: lbu $v0, 0xbb0($s0)
    a0 = s0;                                                    // 0x005a9fec: move $a0, $s0
    v0 = v0 << 2;                                               // 0x005a9ff0: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x005a9ff4: addu $v0, $v0, $sp
    a2 = *(int32_t*)((v0) + 0x30);                              // 0x005a9ff8: lw $a2, 0x30($v0)
    func_001b98f0();  // 1b98f0                                 // 0x005a9ffc: jal 0x1b98f0
    a1 = 1;                                                     // 0x005aa000: addiu $a1, $zero, 1
    goto label_0x5aa0a4;                                        // 0x005aa004: b 0x5aa0a4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005aa008: ld $ra, 0x20($sp)
label_0x5aa00c:
    a1 = 1;                                                     // 0x005aa00c: addiu $a1, $zero, 1
    func_001b98f0();  // 1b98f0                                 // 0x005aa010: jal 0x1b98f0
    a2 = 0xbd;                                                  // 0x005aa014: addiu $a2, $zero, 0xbd
    goto label_0x5aa0a0;                                        // 0x005aa018: b 0x5aa0a0
    /* nop */                                                   // 0x005aa01c: nop 
label_0x5aa020:
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005aa020: lbu $a0, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x005aa024: lbu $v1, 0x12bd($at)
    if (a0 == v1) goto label_0x5aa0a0;                          // 0x005aa028: beq $a0, $v1, 0x5aa0a0
    a0 = 0;                                                     // 0x005aa02c: move $a0, $zero
    func_00543080();  // 543080                                 // 0x005aa030: jal 0x543080
    /* nop */                                                   // 0x005aa034: nop 
    v0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x005aa038: lhu $v0, 0xbc8($s0)
    if (v0 == 0) goto label_0x5aa050;                           // 0x005aa03c: beqz $v0, 0x5aa050
    v1 = v0 & 0xffff;                                           // 0x005aa040: andi $v1, $v0, 0xffff
    v0 = 0x5b;                                                  // 0x005aa044: addiu $v0, $zero, 0x5b
    if (v1 != v0) goto label_0x5aa074;                          // 0x005aa048: bne $v1, $v0, 0x5aa074
    a0 = s0;                                                    // 0x005aa04c: move $a0, $s0
label_0x5aa050:
    v0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005aa050: lbu $v0, 0xbb0($s0)
    a0 = s0;                                                    // 0x005aa054: move $a0, $s0
    v0 = v0 << 2;                                               // 0x005aa058: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x005aa05c: addu $v0, $v0, $sp
    a2 = *(int32_t*)((v0) + 0x30);                              // 0x005aa060: lw $a2, 0x30($v0)
    func_001b98f0();  // 1b98f0                                 // 0x005aa064: jal 0x1b98f0
    a1 = 1;                                                     // 0x005aa068: addiu $a1, $zero, 1
    goto label_0x5aa0a0;                                        // 0x005aa06c: b 0x5aa0a0
    /* nop */                                                   // 0x005aa070: nop 
label_0x5aa074:
    a1 = 1;                                                     // 0x005aa074: addiu $a1, $zero, 1
    func_001b98f0();  // 1b98f0                                 // 0x005aa078: jal 0x1b98f0
    a2 = 0xbd;                                                  // 0x005aa07c: addiu $a2, $zero, 0xbd
    goto label_0x5aa0a0;                                        // 0x005aa080: b 0x5aa0a0
    /* nop */                                                   // 0x005aa084: nop 
label_0x5aa088:
    if (a0 == 0) goto label_0x5aa098;                           // 0x005aa088: beqz $a0, 0x5aa098
    /* nop */                                                   // 0x005aa08c: nop 
    func_00585e20();  // 585e20                                 // 0x005aa090: jal 0x585e20
    /* nop */                                                   // 0x005aa094: nop 
label_0x5aa098:
    func_00545800();  // 545800                                 // 0x005aa098: jal 0x545800
    a0 = s1;                                                    // 0x005aa09c: move $a0, $s1
label_0x5aa0a0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005aa0a0: ld $ra, 0x20($sp)
label_0x5aa0a4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aa0a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aa0a8: lq $s0, 0($sp)
    return;                                                     // 0x005aa0ac: jr $ra
    sp = sp + 0x50;                                             // 0x005aa0b0: addiu $sp, $sp, 0x50
}