void func_006eef08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006eef08: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006eef0c: sd $s6, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006eef10: sd $s5, 0x70($sp)
    s6 = a1;                                                    // 0x006eef14: move $s6, $a1
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006eef18: sd $s4, 0x60($sp)
    s5 = 0;                                                     // 0x006eef1c: move $s5, $zero
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006eef20: sd $s3, 0x50($sp)
    s4 = 0;                                                     // 0x006eef24: move $s4, $zero
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006eef28: sd $s2, 0x40($sp)
    s3 = 0;                                                     // 0x006eef2c: move $s3, $zero
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006eef30: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006eef34: sd $ra, 0x90($sp)
    s1 = a0;                                                    // 0x006eef38: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006eef3c: sd $s0, 0x20($sp)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006eef40: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 0x30);                              // 0x006eef44: lw $v0, 0x30($v1)
    if (v0 != 0) goto label_0x6eef60;                           // 0x006eef48: bnez $v0, 0x6eef60
    s2 = a2;                                                    // 0x006eef4c: move $s2, $a2
    func_006e9bd0();  // 6e9bd0                                 // 0x006eef50: jal 0x6e9bd0
    /* nop */                                                   // 0x006eef54: nop 
    if (v0 == 0) goto label_0x6ef3dc;                           // 0x006eef58: beqz $v0, 0x6ef3dc
    v0 = -1;                                                    // 0x006eef5c: addiu $v0, $zero, -1
label_0x6eef60:
    func_006ee960();  // 6ee960                                 // 0x006eef60: jal 0x6ee960
    a0 = s1;                                                    // 0x006eef64: move $a0, $s1
    v0 = v0 & 0x3000;                                           // 0x006eef68: andi $v0, $v0, 0x3000
    if (v0 == 0) goto label_0x6eefc0;                           // 0x006eef6c: beqz $v0, 0x6eefc0
    /* nop */                                                   // 0x006eef70: nop 
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006eef74: lw $v0, 0x1c($s1)
    if (v0 != 0) goto label_0x6eefc0;                           // 0x006eef78: bnez $v0, 0x6eefc0
    /* nop */                                                   // 0x006eef7c: nop 
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006eef80: lw $v0, 0x20($s1)
    if (v0 != 0) goto label_0x6eef98;                           // 0x006eef84: bnez $v0, 0x6eef98
    a0 = 0x14;                                                  // 0x006eef88: addiu $a0, $zero, 0x14
    a1 = 0x7d;                                                  // 0x006eef8c: addiu $a1, $zero, 0x7d
    goto label_0x6ef3cc;                                        // 0x006eef90: b 0x6ef3cc
    a2 = 0x44d;                                                 // 0x006eef94: addiu $a2, $zero, 0x44d
label_0x6eef98:
    /* call function at address in v0 */                        // 0x006eef98: jalr $v0
    a0 = s1;                                                    // 0x006eef9c: move $a0, $s1
    s0 = v0;                                                    // 0x006eefa0: move $s0, $v0
    if (s0 < 0) goto label_0x6ef3e0;                            // 0x006eefa4: bltz $s0, 0x6ef3e0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006eefa8: ld $ra, 0x90($sp)
    if (s0 != 0) goto label_0x6eefc0;                           // 0x006eefac: bnez $s0, 0x6eefc0
    a0 = 0x14;                                                  // 0x006eefb0: addiu $a0, $zero, 0x14
    a1 = 0x7d;                                                  // 0x006eefb4: addiu $a1, $zero, 0x7d
    goto label_0x6ef3cc;                                        // 0x006eefb8: b 0x6ef3cc
    a2 = 0xe5;                                                  // 0x006eefbc: addiu $a2, $zero, 0xe5
label_0x6eefc0:
    func_00104ef8();  // 104ef8                                 // 0x006eefc0: jal 0x104ef8
    /* nop */                                                   // 0x006eefc4: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006eefc8: sw $zero, 0($v0)
    v0 = 1;                                                     // 0x006eefcc: addiu $v0, $zero, 1
    if (s2 > 0) goto label_0x6eefe0;                            // 0x006eefd0: bgtz $s2, 0x6eefe0
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006eefd4: sw $v0, 0x18($s1)
    goto label_0x6ef3dc;                                        // 0x006eefd8: b 0x6ef3dc
    v0 = s2;                                                    // 0x006eefdc: move $v0, $s2
label_0x6eefe0:
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006eefe0: lw $a1, 0x50($s1)
    v1 = *(int32_t*)((a1) + 0x48);                              // 0x006eefe4: lw $v1, 0x48($a1)
    if (v1 == 0) goto label_0x6ef044;                           // 0x006eefe8: beqz $v1, 0x6ef044
    s0 = s2;                                                    // 0x006eefec: move $s0, $s2
    a1 = *(int32_t*)((a1) + 0x54);                              // 0x006eeff0: lw $a1, 0x54($a1)
    v0 = (v1 < s0) ? 1 : 0;                                     // 0x006eeff4: slt $v0, $v1, $s0
    a0 = s6;                                                    // 0x006eeff8: move $a0, $s6
    if (v0 != 0) s0 = v1;                                       // 0x006eeffc: movn $s0, $v1, $v0
    func_00107ab8();  // 107ab8                                 // 0x006ef000: jal 0x107ab8
    a2 = s0;                                                    // 0x006ef004: move $a2, $s0
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef008: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 0x48);                              // 0x006ef00c: lw $v0, 0x48($v1)
    v0 = v0 - s0;                                               // 0x006ef010: subu $v0, $v0, $s0
    *(uint32_t*)((v1) + 0x48) = v0;                             // 0x006ef014: sw $v0, 0x48($v1)
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef018: lw $a0, 0x50($s1)
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006ef01c: lw $v0, 0x54($a0)
    v0 = v0 + s0;                                               // 0x006ef020: addu $v0, $v0, $s0
    *(uint32_t*)((a0) + 0x54) = v0;                             // 0x006ef024: sw $v0, 0x54($a0)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef028: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 0x48);                              // 0x006ef02c: lw $v0, 0x48($v1)
    if (v0 != 0) goto label_0x6ef3dc;                           // 0x006ef030: bnez $v0, 0x6ef3dc
    v0 = s0;                                                    // 0x006ef034: move $v0, $s0
    v0 = 0xf0;                                                  // 0x006ef038: addiu $v0, $zero, 0xf0
    goto label_0x6ef3bc;                                        // 0x006ef03c: b 0x6ef3bc
    *(uint32_t*)((s1) + 0x38) = v0;                             // 0x006ef040: sw $v0, 0x38($s1)
label_0x6ef044:
    v1 = *(int32_t*)((s1) + 0x38);                              // 0x006ef044: lw $v1, 0x38($s1)
    v0 = 0xf0;                                                  // 0x006ef048: addiu $v0, $zero, 0xf0
    if (v1 != v0) goto label_0x6ef18c;                          // 0x006ef04c: bne $v1, $v0, 0x6ef18c
    v0 = 0xf1;                                                  // 0x006ef050: addiu $v0, $zero, 0xf1
    v0 = *(int32_t*)((s1) + 0x108);                             // 0x006ef054: lw $v0, 0x108($s1)
    if (v0 == 0) { a2 = *(int32_t*)((s1) + 0x114); goto label_0x6ef0e0; }  // 0x006ef058: beqzl $v0, 0x6ef0e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef05c: lw $a2, 0x114($s1)
    v0 = *(int32_t*)((a1) + 0x30);                              // 0x006ef060: lw $v0, 0x30($a1)
    if (v0 != 0) { a2 = *(int32_t*)((s1) + 0x114); goto label_0x6ef084; }  // 0x006ef064: bnezl $v0, 0x6ef084
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef068: lw $a2, 0x114($s1)
    a1 = *(int32_t*)((s1) + 0x114);                             // 0x006ef06c: lw $a1, 0x114($s1)
    func_006e9c80();  // 6e9c80                                 // 0x006ef070: jal 0x6e9c80
    a0 = s1;                                                    // 0x006ef074: move $a0, $s1
    if (v0 == 0) goto label_0x6ef3dc;                           // 0x006ef078: beqz $v0, 0x6ef3dc
    v0 = -1;                                                    // 0x006ef07c: addiu $v0, $zero, -1
    a2 = *(int32_t*)((s1) + 0x114);                             // 0x006ef080: lw $a2, 0x114($s1)
label_0x6ef084:
    a0 = s1;                                                    // 0x006ef084: move $a0, $s1
    a1 = 5;                                                     // 0x006ef088: addiu $a1, $zero, 5
    func_006ef408();  // 6ef408                                 // 0x006ef08c: jal 0x6ef408
    a3 = 0;                                                     // 0x006ef090: move $a3, $zero
    s0 = v0;                                                    // 0x006ef094: move $s0, $v0
    if (s0 <= 0) goto label_0x6ef3e0;                           // 0x006ef098: blez $s0, 0x6ef3e0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ef09c: ld $ra, 0x90($sp)
    a1 = *(int32_t*)((s1) + 0x48);                              // 0x006ef0a0: lw $a1, 0x48($s1)
    *(uint32_t*)((s1) + 0x108) = 0;                             // 0x006ef0a4: sw $zero, 0x108($s1)
    v0 = *(uint8_t*)(a1);                                       // 0x006ef0a8: lbu $v0, 0($a1)
    v0 = v0 & 0x80;                                             // 0x006ef0ac: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x6ef0d0;                           // 0x006ef0b0: beqz $v0, 0x6ef0d0
    v1 = a1;                                                    // 0x006ef0b4: move $v1, $a1
    a0 = *(uint8_t*)((a1) + 2);                                 // 0x006ef0b8: lbu $a0, 2($a1)
    v0 = 1;                                                     // 0x006ef0bc: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x6ef100;                          // 0x006ef0c0: beq $a0, $v0, 0x6ef100
    v0 = 4;                                                     // 0x006ef0c4: addiu $v0, $zero, 4
    if (a0 == v0) { a0 = *(int32_t*)((s1) + 0x50); goto label_0x6ef104; }  // 0x006ef0c8: beql $a0, $v0, 0x6ef104
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef0cc: lw $a0, 0x50($s1)
label_0x6ef0d0:
    a0 = 0x14;                                                  // 0x006ef0d0: addiu $a0, $zero, 0x14
    a1 = 0x7d;                                                  // 0x006ef0d4: addiu $a1, $zero, 0x7d
    goto label_0x6ef3cc;                                        // 0x006ef0d8: b 0x6ef3cc
    a2 = 0xaf;                                                  // 0x006ef0dc: addiu $a2, $zero, 0xaf
label_0x6ef0e0:
    a0 = s1;                                                    // 0x006ef0e0: move $a0, $s1
    a1 = 2;                                                     // 0x006ef0e4: addiu $a1, $zero, 2
    func_006ef408();  // 6ef408                                 // 0x006ef0e8: jal 0x6ef408
    a3 = 0;                                                     // 0x006ef0ec: move $a3, $zero
    s0 = v0;                                                    // 0x006ef0f0: move $s0, $v0
    if (s0 <= 0) goto label_0x6ef3e0;                           // 0x006ef0f4: blez $s0, 0x6ef3e0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ef0f8: ld $ra, 0x90($sp)
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x006ef0fc: lw $v1, 0x48($s1)
label_0x6ef100:
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef100: lw $a0, 0x50($s1)
label_0x6ef104:
    v0 = 0xf1;                                                  // 0x006ef104: addiu $v0, $zero, 0xf1
    *(uint32_t*)((s1) + 0x38) = v0;                             // 0x006ef108: sw $v0, 0x38($s1)
    a1 = v1;                                                    // 0x006ef10c: move $a1, $v1
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x006ef110: sw $zero, 8($a0)
    v1 = *(uint8_t*)(a1);                                       // 0x006ef114: lbu $v1, 0($a1)
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x006ef118: lbu $v0, 1($a1)
    v1 = v1 << 8;                                               // 0x006ef11c: sll $v1, $v1, 8
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef120: lw $a0, 0x50($s1)
    v1 = v1 | v0;                                               // 0x006ef124: or $v1, $v1, $v0
    *(uint32_t*)((a0) + 0x44) = v1;                             // 0x006ef128: sw $v1, 0x44($a0)
    v0 = *(uint8_t*)(a1);                                       // 0x006ef12c: lbu $v0, 0($a1)
    v0 = v0 & 0x80;                                             // 0x006ef130: andi $v0, $v0, 0x80
    if (v0 == 0) { v1 = *(int32_t*)((s1) + 0x50); goto label_0x6ef158; }  // 0x006ef134: beqzl $v0, 0x6ef158
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef138: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef13c: lw $v0, 0x50($s1)
    *(uint32_t*)(v0) = 0;                                       // 0x006ef140: sw $zero, 0($v0)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef144: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 0x44);                              // 0x006ef148: lw $v0, 0x44($v1)
    v0 = v0 & 0x7fff;                                           // 0x006ef14c: andi $v0, $v0, 0x7fff
    goto label_0x6ef184;                                        // 0x006ef150: b 0x6ef184
    *(uint32_t*)((v1) + 0x44) = v0;                             // 0x006ef154: sw $v0, 0x44($v1)
label_0x6ef158:
    v0 = 1;                                                     // 0x006ef158: addiu $v0, $zero, 1
    *(uint32_t*)(v1) = v0;                                      // 0x006ef15c: sw $v0, 0($v1)
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef160: lw $a0, 0x50($s1)
    v0 = *(int32_t*)((a0) + 0x44);                              // 0x006ef164: lw $v0, 0x44($a0)
    v0 = v0 & 0x3fff;                                           // 0x006ef168: andi $v0, $v0, 0x3fff
    *(uint32_t*)((a0) + 0x44) = v0;                             // 0x006ef16c: sw $v0, 0x44($a0)
    v1 = *(uint8_t*)(a1);                                       // 0x006ef170: lbu $v1, 0($a1)
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef174: lw $v0, 0x50($s1)
    v1 = (unsigned)v1 >> 6;                                     // 0x006ef178: srl $v1, $v1, 6
    v1 = v1 & 1;                                                // 0x006ef17c: andi $v1, $v1, 1
    *(uint32_t*)((v0) + 8) = v1;                                // 0x006ef180: sw $v1, 8($v0)
label_0x6ef184:
    v1 = *(int32_t*)((s1) + 0x38);                              // 0x006ef184: lw $v1, 0x38($s1)
    v0 = 0xf1;                                                  // 0x006ef188: addiu $v0, $zero, 0xf1
label_0x6ef18c:
    if (v1 != v0) goto label_0x6ef3c4;                          // 0x006ef18c: bne $v1, $v0, 0x6ef3c4
    a0 = 0x14;                                                  // 0x006ef190: addiu $a0, $zero, 0x14
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef194: lw $a0, 0x50($s1)
    v1 = *(int32_t*)((s1) + 0x114);                             // 0x006ef198: lw $v1, 0x114($s1)
    v0 = *(int32_t*)(a0);                                       // 0x006ef19c: lw $v0, 0($a0)
    a1 = *(int32_t*)((a0) + 0x44);                              // 0x006ef1a0: lw $a1, 0x44($a0)
    v0 = v0 + 2;                                                // 0x006ef1a4: addiu $v0, $v0, 2
    s0 = a1 + v0;                                               // 0x006ef1a8: addu $s0, $a1, $v0
    v1 = (v1 < s0) ? 1 : 0;                                     // 0x006ef1ac: slt $v1, $v1, $s0
    if (v1 == 0) goto label_0x6ef1c8;                           // 0x006ef1b0: beqz $v1, 0x6ef1c8
    a0 = s1;                                                    // 0x006ef1b4: move $a0, $s1
    func_006e9c80();  // 6e9c80                                 // 0x006ef1b8: jal 0x6e9c80
    a1 = s0;                                                    // 0x006ef1bc: move $a1, $s0
    if (v0 == 0) goto label_0x6ef3dc;                           // 0x006ef1c0: beqz $v0, 0x6ef3dc
    v0 = -1;                                                    // 0x006ef1c4: addiu $v0, $zero, -1
label_0x6ef1c8:
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x006ef1c8: lw $v1, 0x4c($s1)
    v0 = (v1 < s0) ? 1 : 0;                                     // 0x006ef1cc: slt $v0, $v1, $s0
    if (v0 == 0) goto label_0x6ef1f4;                           // 0x006ef1d0: beqz $v0, 0x6ef1f4
    s0 = s0 - v1;                                               // 0x006ef1d4: subu $s0, $s0, $v1
    a0 = s1;                                                    // 0x006ef1d8: move $a0, $s1
    a1 = s0;                                                    // 0x006ef1dc: move $a1, $s0
    a3 = 1;                                                     // 0x006ef1e0: addiu $a3, $zero, 1
    func_006ef408();  // 6ef408                                 // 0x006ef1e4: jal 0x6ef408
    a2 = a1;                                                    // 0x006ef1e8: move $a2, $a1
    if (v0 <= 0) goto label_0x6ef3e0;                           // 0x006ef1ec: blez $v0, 0x6ef3e0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ef1f0: ld $ra, 0x90($sp)
label_0x6ef1f4:
    v0 = 0xf0;                                                  // 0x006ef1f4: addiu $v0, $zero, 0xf0
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef1f8: lw $a0, 0x50($s1)
    *(uint32_t*)((s1) + 0x38) = v0;                             // 0x006ef1fc: sw $v0, 0x38($s1)
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x006ef200: lw $v1, 0x48($s1)
    v0 = *(int32_t*)(a0);                                       // 0x006ef204: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6ef220;                           // 0x006ef208: beqz $v0, 0x6ef220
    a1 = v1 + 2;                                                // 0x006ef20c: addiu $a1, $v1, 2
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x006ef210: lbu $v0, 2($v1)
    a1 = v1 + 3;                                                // 0x006ef214: addiu $a1, $v1, 3
    goto label_0x6ef224;                                        // 0x006ef218: b 0x6ef224
    *(uint32_t*)((a0) + 0x40) = v0;                             // 0x006ef21c: sw $v0, 0x40($a0)
label_0x6ef220:
    *(uint32_t*)((a0) + 0x40) = 0;                              // 0x006ef220: sw $zero, 0x40($a0)
label_0x6ef224:
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef224: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006ef228: lw $v0, 4($v1)
    if (v0 == 0) { s3 = *(int32_t*)((s1) + 0x68); goto label_0x6ef24c; }  // 0x006ef22c: beqzl $v0, 0x6ef24c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef230: lw $s3, 0x68($s1)
    *(uint32_t*)((v1) + 0x5c) = a1;                             // 0x006ef234: sw $a1, 0x5c($v1)
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef238: lw $v0, 0x50($s1)
    *(uint32_t*)((v0) + 0x54) = a1;                             // 0x006ef23c: sw $a1, 0x54($v0)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef240: lw $v1, 0x50($s1)
    goto label_0x6ef278;                                        // 0x006ef244: b 0x6ef278
    *(uint32_t*)((v1) + 0x60) = 0;                              // 0x006ef248: sw $zero, 0x60($v1)
label_0x6ef24c:
    *(uint32_t*)((v1) + 0x5c) = a1;                             // 0x006ef24c: sw $a1, 0x5c($v1)
    a0 = a1 + s3;                                               // 0x006ef250: addu $a0, $a1, $s3
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef254: lw $v0, 0x50($s1)
    *(uint32_t*)((v0) + 0x54) = a0;                             // 0x006ef258: sw $a0, 0x54($v0)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef25c: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 0x44);                              // 0x006ef260: lw $v0, 0x44($v1)
    a0 = *(int32_t*)((v1) + 0x40);                              // 0x006ef264: lw $a0, 0x40($v1)
    v0 = s3 + v0;                                               // 0x006ef268: addu $v0, $s3, $v0
    v0 = v0 - a0;                                               // 0x006ef26c: subu $v0, $v0, $a0
    v0 = a1 + v0;                                               // 0x006ef270: addu $v0, $a1, $v0
    *(uint32_t*)((v1) + 0x60) = v0;                             // 0x006ef274: sw $v0, 0x60($v1)
label_0x6ef278:
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef278: lw $v0, 0x50($s1)
    v1 = *(int32_t*)((v0) + 0x44);                              // 0x006ef27c: lw $v1, 0x44($v0)
    *(uint32_t*)((v0) + 0x48) = v1;                             // 0x006ef280: sw $v1, 0x48($v0)
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef284: lw $a1, 0x50($s1)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006ef288: lw $v0, 4($a1)
    if (v0 != 0) { v0 = *(int64_t*)((a1) + 0xd8); goto label_0x6ef338; }  // 0x006ef28c: bnezl $v0, 0x6ef338
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef290: ld $v0, 0xd8($a1)
    v0 = *(int32_t*)((a1) + 0x44);                              // 0x006ef294: lw $v0, 0x44($a1)
    v0 = ((unsigned)v0 < (unsigned)s3) ? 1 : 0;                 // 0x006ef298: sltu $v0, $v0, $s3
    if (v0 != 0) { v0 = *(int64_t*)((a1) + 0xd8); goto label_0x6ef338; }  // 0x006ef29c: bnezl $v0, 0x6ef338
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef2a0: ld $v0, 0xd8($a1)
    a0 = s1;                                                    // 0x006ef2a4: move $a0, $s1
    func_006e9550();  // 6e9550                                 // 0x006ef2a8: jal 0x6e9550
    a1 = 0;                                                     // 0x006ef2ac: move $a1, $zero
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef2b0: lw $v1, 0x50($s1)
    a0 = s1;                                                    // 0x006ef2b4: move $a0, $s1
    a1 = sp;                                                    // 0x006ef2b8: move $a1, $sp
    a2 = 0;                                                     // 0x006ef2bc: move $a2, $zero
    v0 = *(int32_t*)((v1) + 0x48);                              // 0x006ef2c0: lw $v0, 0x48($v1)
    v0 = v0 - s3;                                               // 0x006ef2c4: subu $v0, $v0, $s3
    func_006e95f8();  // 6e95f8                                 // 0x006ef2c8: jal 0x6e95f8
    *(uint32_t*)((v1) + 0x48) = v0;                             // 0x006ef2cc: sw $v0, 0x48($v1)
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef2d0: lw $a1, 0x50($s1)
    a2 = s3;                                                    // 0x006ef2d4: move $a2, $s3
    a0 = sp;                                                    // 0x006ef2d8: move $a0, $sp
    v0 = *(int32_t*)((a1) + 0x48);                              // 0x006ef2dc: lw $v0, 0x48($a1)
    v1 = *(int32_t*)((a1) + 0x40);                              // 0x006ef2e0: lw $v1, 0x40($a1)
    v0 = v0 - v1;                                               // 0x006ef2e4: subu $v0, $v0, $v1
    *(uint32_t*)((a1) + 0x48) = v0;                             // 0x006ef2e8: sw $v0, 0x48($a1)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef2ec: lw $v1, 0x50($s1)
    func_00107a20();  // 107a20                                 // 0x006ef2f0: jal 0x107a20
    a1 = *(int32_t*)((v1) + 0x5c);                              // 0x006ef2f4: lw $a1, 0x5c($v1)
    if (v0 != 0) goto label_0x6ef328;                           // 0x006ef2f8: bnez $v0, 0x6ef328
    a0 = 0x14;                                                  // 0x006ef2fc: addiu $a0, $zero, 0x14
    func_006d4280();  // 6d4280                                 // 0x006ef300: jal 0x6d4280
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006ef304: lw $a0, 0x70($s1)
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef308: lw $a1, 0x50($s1)
    if (v0 == 0) { /* break (trap) */ goto label_0x6ef314; }    // 0x006ef30c: beqzl $v0, 0x6ef314
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef310: break 0, 7
label_0x6ef314:
    v1 = *(int32_t*)((a1) + 0x44);                              // 0x006ef314: lw $v1, 0x44($a1)
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x006ef318: divu $zero, $v1, $v0
    a0 = hi;                                                    // 0x006ef31c: mfhi $a0
    if (a0 == 0) goto label_0x6ef334;                           // 0x006ef320: beqz $a0, 0x6ef334
    a0 = 0x14;                                                  // 0x006ef324: addiu $a0, $zero, 0x14
label_0x6ef328:
    a1 = 0x7d;                                                  // 0x006ef328: addiu $a1, $zero, 0x7d
    goto label_0x6ef3cc;                                        // 0x006ef32c: b 0x6ef3cc
    a2 = 0x71;                                                  // 0x006ef330: addiu $a2, $zero, 0x71
label_0x6ef334:
    v0 = *(int64_t*)((a1) + 0xd8);                              // 0x006ef334: ld $v0, 0xd8($a1)
label_0x6ef338:
    v1 = 0xffff << 16;                                          // 0x006ef338: lui $v1, 0xffff
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x006ef33c: dsrl32 $v1, $v1, 0
    v0 = v0 + 1;                                                // 0x006ef340: daddiu $v0, $v0, 1
    v0 = v0 & v1;                                               // 0x006ef344: and $v0, $v0, $v1
    *(uint64_t*)((a1) + 0xd8) = v0;                             // 0x006ef348: sd $v0, 0xd8($a1)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef34c: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 0x48);                              // 0x006ef350: lw $v0, 0x48($v1)
    if (v0 != 0) goto label_0x6ef364;                           // 0x006ef354: bnez $v0, 0x6ef364
    a1 = s6;                                                    // 0x006ef358: move $a1, $s6
    goto label_0x6ef3dc;                                        // 0x006ef35c: b 0x6ef3dc
    v0 = 0;                                                     // 0x006ef360: move $v0, $zero
label_0x6ef364:
    a2 = s2;                                                    // 0x006ef364: move $a2, $s2
    func_006eef08();  // 6eef08                                 // 0x006ef368: jal 0x6eef08
    a0 = s1;                                                    // 0x006ef36c: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x006ef370: lw $v1, 0x1c($s1)
    if (v1 != 0) goto label_0x6ef3bc;                           // 0x006ef374: bnez $v1, 0x6ef3bc
    s0 = v0;                                                    // 0x006ef378: move $s0, $v0
    v0 = *(int32_t*)((s1) + 0xcc);                              // 0x006ef37c: lw $v0, 0xcc($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xdc); goto label_0x6ef394; }  // 0x006ef380: beqzl $v0, 0x6ef394
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef384: lw $v0, 0xdc($s1)
    s4 = v0;                                                    // 0x006ef388: move $s4, $v0
    goto label_0x6ef3a8;                                        // 0x006ef38c: b 0x6ef3a8
    s5 = *(int32_t*)((s1) + 0xd0);                              // 0x006ef390: lw $s5, 0xd0($s1)
label_0x6ef394:
    v1 = *(int32_t*)((v0) + 0x88);                              // 0x006ef394: lw $v1, 0x88($v0)
    if (v1 == 0) goto label_0x6ef3a8;                           // 0x006ef398: beqz $v1, 0x6ef3a8
    /* nop */                                                   // 0x006ef39c: nop 
    s5 = *(int32_t*)((v0) + 0x8c);                              // 0x006ef3a0: lw $s5, 0x8c($v0)
    s4 = v1;                                                    // 0x006ef3a4: move $s4, $v1
label_0x6ef3a8:
    if (s4 == 0) goto label_0x6ef3bc;                           // 0x006ef3a8: beqz $s4, 0x6ef3bc
    a0 = s1;                                                    // 0x006ef3ac: move $a0, $s1
    a2 = s5;                                                    // 0x006ef3b0: move $a2, $s5
    /* call function at address in s4 */                        // 0x006ef3b4: jalr $s4
    a1 = 4;                                                     // 0x006ef3b8: addiu $a1, $zero, 4
label_0x6ef3bc:
    goto label_0x6ef3dc;                                        // 0x006ef3bc: b 0x6ef3dc
    v0 = s0;                                                    // 0x006ef3c0: move $v0, $s0
label_0x6ef3c4:
    a1 = 0x7d;                                                  // 0x006ef3c4: addiu $a1, $zero, 0x7d
    a2 = 0x7e;                                                  // 0x006ef3c8: addiu $a2, $zero, 0x7e
label_0x6ef3cc:
    a3 = 0;                                                     // 0x006ef3cc: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ef3d0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ef3d4: move $t0, $zero
    v0 = -1;                                                    // 0x006ef3d8: addiu $v0, $zero, -1
label_0x6ef3dc:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ef3dc: ld $ra, 0x90($sp)
label_0x6ef3e0:
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006ef3e0: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006ef3e4: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006ef3e8: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006ef3ec: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006ef3f0: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006ef3f4: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006ef3f8: ld $s0, 0x20($sp)
    return;                                                     // 0x006ef3fc: jr $ra
    sp = sp + 0xa0;                                             // 0x006ef400: addiu $sp, $sp, 0xa0
}