void func_0070d068() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0070d068: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x0070d06c: sd $s3, 0x58($sp)
    s3 = sp + 0x10;                                             // 0x0070d070: addiu $s3, $sp, 0x10
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x0070d074: sw $a0, 0x24($sp)
    a0 = s3;                                                    // 0x0070d078: move $a0, $s3
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x0070d07c: sd $s6, 0x70($sp)
    s6 = a1;                                                    // 0x0070d080: move $s6, $a1
    *(uint64_t*)((sp) + 0x78) = s7;                             // 0x0070d084: sd $s7, 0x78($sp)
    s7 = 0;                                                     // 0x0070d088: move $s7, $zero
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x0070d08c: sd $fp, 0x80($sp)
    fp = t2;                                                    // 0x0070d090: move $fp, $t2
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0070d094: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x0070d098: sd $s1, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x0070d09c: sd $s2, 0x50($sp)
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x0070d0a0: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x68) = s5;                             // 0x0070d0a4: sd $s5, 0x68($sp)
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x0070d0a8: sd $ra, 0x88($sp)
    *(uint32_t*)((sp) + 0x28) = a2;                             // 0x0070d0ac: sw $a2, 0x28($sp)
    *(uint32_t*)((sp) + 0x2c) = a3;                             // 0x0070d0b0: sw $a3, 0x2c($sp)
    *(uint32_t*)((sp) + 0x30) = t0;                             // 0x0070d0b4: sw $t0, 0x30($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0070d0b8: jal 0x70d8a0
    *(uint32_t*)((sp) + 0x34) = t1;                             // 0x0070d0bc: sw $t1, 0x34($sp)
    v0 = *(int32_t*)((sp) + 0x28);                              // 0x0070d0c0: lw $v0, 0x28($sp)
    a0 = sp;                                                    // 0x0070d0c4: move $a0, $sp
    v0 = v0 + 0xc;                                              // 0x0070d0c8: addiu $v0, $v0, 0xc
    func_0070d8a0();  // 70d8a0                                 // 0x0070d0cc: jal 0x70d8a0
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x0070d0d0: sw $v0, 0x38($sp)
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x0070d0d4: lw $v0, 0x2c($sp)
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x0070d0d8: lw $a0, 0x28($sp)
    a1 = *(int32_t*)((sp) + 0x38);                              // 0x0070d0dc: lw $a1, 0x38($sp)
    v0 = v0 + 0xc;                                              // 0x0070d0e0: addiu $v0, $v0, 0xc
    func_0070bc08();  // 70bc08                                 // 0x0070d0e4: jal 0x70bc08
    *(uint32_t*)((sp) + 0x3c) = v0;                             // 0x0070d0e8: sw $v0, 0x3c($sp)
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x0070d0ec: lw $a0, 0x2c($sp)
    func_0070bc08();  // 70bc08                                 // 0x0070d0f0: jal 0x70bc08
    a1 = *(int32_t*)((sp) + 0x3c);                              // 0x0070d0f4: lw $a1, 0x3c($sp)
    goto label_0x70d360;                                        // 0x0070d0f8: b 0x70d360
    /* nop */                                                   // 0x0070d0fc: nop 
label_0x70d100:
    a0 = s7;                                                    // 0x0070d100: move $a0, $s7
    a1 = 0;                                                     // 0x0070d104: move $a1, $zero
    func_00714288();  // 714288                                 // 0x0070d108: jal 0x714288
    s5 = 0;                                                     // 0x0070d10c: move $s5, $zero
    s2 = s7;                                                    // 0x0070d110: move $s2, $s7
    goto label_0x70d178;                                        // 0x0070d114: b 0x70d178
    s4 = 0;                                                     // 0x0070d118: move $s4, $zero
    /* nop */                                                   // 0x0070d11c: nop 
label_0x70d120:
    func_0070d8a0();  // 70d8a0                                 // 0x0070d120: jal 0x70d8a0
    /* nop */                                                   // 0x0070d124: nop 
label_0x70d128:
    v0 = *(int32_t*)((sp) + 0x28);                              // 0x0070d128: lw $v0, 0x28($sp)
    a2 = s3;                                                    // 0x0070d12c: move $a2, $s3
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x0070d130: lw $a0, 0x24($sp)
    s0 = v0 + s4;                                               // 0x0070d134: addu $s0, $v0, $s4
    func_0070ea70();  // 70ea70                                 // 0x0070d138: jal 0x70ea70
    a1 = s0;                                                    // 0x0070d13c: move $a1, $s0
    a0 = s3;                                                    // 0x0070d140: move $a0, $s3
    s1 = v0;                                                    // 0x0070d144: move $s1, $v0
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x0070d148: lw $v0, 0x2c($sp)
    a2 = s0;                                                    // 0x0070d14c: move $a2, $s0
    t0 = fp;                                                    // 0x0070d150: move $t0, $fp
    a1 = v0 + s4;                                               // 0x0070d154: addu $a1, $v0, $s4
    if (s1 != 0) goto label_0x70d390;                           // 0x0070d158: bnez $s1, 0x70d390
    s4 = s4 + 0xc;                                              // 0x0070d15c: addiu $s4, $s4, 0xc
    a3 = *(int32_t*)(s2);                                       // 0x0070d160: lw $a3, 0($s2)
    func_0070ca08();  // 70ca08                                 // 0x0070d164: jal 0x70ca08
    s2 = s2 + 4;                                                // 0x0070d168: addiu $s2, $s2, 4
    s1 = v0;                                                    // 0x0070d16c: move $s1, $v0
    if (s1 != 0) goto label_0x70d390;                           // 0x0070d170: bnez $s1, 0x70d390
    s5 = s5 + 1;                                                // 0x0070d174: addiu $s5, $s5, 1
label_0x70d178:
    v0 = (s5 < s6) ? 1 : 0;                                     // 0x0070d178: slt $v0, $s5, $s6
    if (v0 == 0) goto label_0x70d1b0;                           // 0x0070d17c: beqz $v0, 0x70d1b0
    /* nop */                                                   // 0x0070d180: nop 
    if (s5 != 0) goto label_0x70d198;                           // 0x0070d184: bnez $s5, 0x70d198
    v0 = *(int32_t*)((sp) + 0x34);                              // 0x0070d188: lw $v0, 0x34($sp)
    goto label_0x70d128;                                        // 0x0070d18c: b 0x70d128
    *(uint32_t*)(s7) = v0;                                      // 0x0070d190: sw $v0, 0($s7)
    /* nop */                                                   // 0x0070d194: nop 
label_0x70d198:
    func_00714330();  // 714330                                 // 0x0070d198: jal 0x714330
    a0 = 0xc;                                                   // 0x0070d19c: addiu $a0, $zero, 0xc
    a0 = v0;                                                    // 0x0070d1a0: move $a0, $v0
    if (v0 != 0) goto label_0x70d120;                           // 0x0070d1a4: bnez $v0, 0x70d120
    *(uint32_t*)(s2) = v0;                                      // 0x0070d1a8: sw $v0, 0($s2)
    s1 = 0x100;                                                 // 0x0070d1ac: addiu $s1, $zero, 0x100
label_0x70d1b0:
    if (s1 != 0) goto label_0x70d390;                           // 0x0070d1b0: bnez $s1, 0x70d390
    /* nop */                                                   // 0x0070d1b4: nop 
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x0070d1b8: lw $a0, 0x28($sp)
    func_0070bc48();  // 70bc48                                 // 0x0070d1bc: jal 0x70bc48
    a1 = sp;                                                    // 0x0070d1c0: move $a1, $sp
    s1 = v0;                                                    // 0x0070d1c4: move $s1, $v0
    if (s1 != 0) goto label_0x70d390;                           // 0x0070d1c8: bnez $s1, 0x70d390
    v0 = *(int32_t*)((sp) + 0x28);                              // 0x0070d1cc: lw $v0, 0x28($sp)
    s5 = 1;                                                     // 0x0070d1d0: addiu $s5, $zero, 1
    s4 = *(int32_t*)((sp) + 0x30);                              // 0x0070d1d4: lw $s4, 0x30($sp)
    s0 = s7 + 4;                                                // 0x0070d1d8: addiu $s0, $s7, 4
    goto label_0x70d32c;                                        // 0x0070d1dc: b 0x70d32c
    s2 = v0 + 0xc;                                              // 0x0070d1e0: addiu $s2, $v0, 0xc
    /* nop */                                                   // 0x0070d1e4: nop 
label_0x70d1e8:
    if (v0 >= 0) { a1 = *(int32_t*)(s0); goto label_0x70d278; } // 0x0070d1e8: bgezl $v0, 0x70d278
    /* (delay slot executed only when the branch above is taken) */  // 0x0070d1ec: lw $a1, 0($s0)
    a0 = s2;                                                    // 0x0070d1f0: move $a0, $s2
    func_0070bcb8();  // 70bcb8                                 // 0x0070d1f4: jal 0x70bcb8
    a1 = s3;                                                    // 0x0070d1f8: move $a1, $s3
    if (v0 < 0) goto label_0x70d228;                            // 0x0070d1fc: bltz $v0, 0x70d228
    a0 = s2;                                                    // 0x0070d200: move $a0, $s2
    a2 = *(int32_t*)(s0);                                       // 0x0070d204: lw $a2, 0($s0)
    func_0070bfc0();  // 70bfc0                                 // 0x0070d208: jal 0x70bfc0
    a1 = s3;                                                    // 0x0070d20c: move $a1, $s3
    s1 = v0;                                                    // 0x0070d210: move $s1, $v0
    if (s1 == 0) { a0 = *(int32_t*)(s0); goto label_0x70d284; } // 0x0070d214: beqzl $s1, 0x70d284
    /* (delay slot executed only when the branch above is taken) */  // 0x0070d218: lw $a0, 0($s0)
    goto label_0x70d390;                                        // 0x0070d21c: b 0x70d390
    /* nop */                                                   // 0x0070d220: nop 
    /* nop */                                                   // 0x0070d224: nop 
label_0x70d228:
    a2 = *(int32_t*)(s0);                                       // 0x0070d228: lw $a2, 0($s0)
    a0 = s3;                                                    // 0x0070d22c: move $a0, $s3
    func_0070ea70();  // 70ea70                                 // 0x0070d230: jal 0x70ea70
    a1 = s2;                                                    // 0x0070d234: move $a1, $s2
    s1 = v0;                                                    // 0x0070d238: move $s1, $v0
    if (s1 != 0) goto label_0x70d390;                           // 0x0070d23c: bnez $s1, 0x70d390
    /* nop */                                                   // 0x0070d240: nop 
    a1 = *(int32_t*)(s0);                                       // 0x0070d244: lw $a1, 0($s0)
    a0 = s2;                                                    // 0x0070d248: move $a0, $s2
    func_0070bfc0();  // 70bfc0                                 // 0x0070d24c: jal 0x70bfc0
    a2 = s3;                                                    // 0x0070d250: move $a2, $s3
    s1 = v0;                                                    // 0x0070d254: move $s1, $v0
    if (s1 != 0) goto label_0x70d390;                           // 0x0070d258: bnez $s1, 0x70d390
    /* nop */                                                   // 0x0070d25c: nop 
    a1 = *(int32_t*)(s0);                                       // 0x0070d260: lw $a1, 0($s0)
    func_0070bc08();  // 70bc08                                 // 0x0070d264: jal 0x70bc08
    a0 = s3;                                                    // 0x0070d268: move $a0, $s3
    goto label_0x70d284;                                        // 0x0070d26c: b 0x70d284
    a0 = *(int32_t*)(s0);                                       // 0x0070d270: lw $a0, 0($s0)
    /* nop */                                                   // 0x0070d274: nop 
label_0x70d278:
    func_0070bc08();  // 70bc08                                 // 0x0070d278: jal 0x70bc08
    a0 = s3;                                                    // 0x0070d27c: move $a0, $s3
    a0 = *(int32_t*)(s0);                                       // 0x0070d280: lw $a0, 0($s0)
label_0x70d284:
    a1 = s4;                                                    // 0x0070d284: move $a1, $s4
    func_0070e5b8();  // 70e5b8                                 // 0x0070d288: jal 0x70e5b8
    a2 = s3;                                                    // 0x0070d28c: move $a2, $s3
    s1 = v0;                                                    // 0x0070d290: move $s1, $v0
    if (s1 != 0) goto label_0x70d390;                           // 0x0070d294: bnez $s1, 0x70d390
    /* nop */                                                   // 0x0070d298: nop 
    a2 = *(int32_t*)(s0);                                       // 0x0070d29c: lw $a2, 0($s0)
    a0 = s3;                                                    // 0x0070d2a0: move $a0, $s3
    func_0070ea70();  // 70ea70                                 // 0x0070d2a4: jal 0x70ea70
    a1 = s2;                                                    // 0x0070d2a8: move $a1, $s2
    s1 = v0;                                                    // 0x0070d2ac: move $s1, $v0
    if (s1 != 0) goto label_0x70d390;                           // 0x0070d2b0: bnez $s1, 0x70d390
    /* nop */                                                   // 0x0070d2b4: nop 
    a1 = *(int32_t*)(s0);                                       // 0x0070d2b8: lw $a1, 0($s0)
    a0 = sp;                                                    // 0x0070d2bc: move $a0, $sp
    func_0070e5b8();  // 70e5b8                                 // 0x0070d2c0: jal 0x70e5b8
    a2 = s3;                                                    // 0x0070d2c4: move $a2, $s3
    if (v0 != 0) goto label_0x70d390;                           // 0x0070d2c8: bnez $v0, 0x70d390
    /* nop */                                                   // 0x0070d2cc: nop 
    a1 = *(int32_t*)(s7);                                       // 0x0070d2d0: lw $a1, 0($s7)
    func_0070ff00();  // 70ff00                                 // 0x0070d2d4: jal 0x70ff00
    a0 = s3;                                                    // 0x0070d2d8: move $a0, $s3
    if (v0 != 0) goto label_0x70d390;                           // 0x0070d2dc: bnez $v0, 0x70d390
    v0 = s6 + -1;                                               // 0x0070d2e0: addiu $v0, $s6, -1
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x0070d2e4: slt $v0, $s5, $v0
    if (v0 == 0) goto label_0x70d390;                           // 0x0070d2e8: beqz $v0, 0x70d390
    a1 = s2;                                                    // 0x0070d2ec: move $a1, $s2
    a0 = sp;                                                    // 0x0070d2f0: move $a0, $sp
    func_0070e5b8();  // 70e5b8                                 // 0x0070d2f4: jal 0x70e5b8
    a2 = s3;                                                    // 0x0070d2f8: move $a2, $s3
    s1 = v0;                                                    // 0x0070d2fc: move $s1, $v0
    if (s1 != 0) goto label_0x70d390;                           // 0x0070d300: bnez $s1, 0x70d390
    /* nop */                                                   // 0x0070d304: nop 
    a0 = sp;                                                    // 0x0070d308: move $a0, $sp
    func_0070bc08();  // 70bc08                                 // 0x0070d30c: jal 0x70bc08
    a1 = s3;                                                    // 0x0070d310: move $a1, $s3
    s1 = v0;                                                    // 0x0070d314: move $s1, $v0
    if (s1 != 0) goto label_0x70d390;                           // 0x0070d318: bnez $s1, 0x70d390
    s2 = s2 + 0xc;                                              // 0x0070d31c: addiu $s2, $s2, 0xc
    s4 = s4 + 0xc;                                              // 0x0070d320: addiu $s4, $s4, 0xc
    s0 = s0 + 4;                                                // 0x0070d324: addiu $s0, $s0, 4
    s5 = s5 + 1;                                                // 0x0070d328: addiu $s5, $s5, 1
label_0x70d32c:
    a0 = *(int32_t*)(s0);                                       // 0x0070d32c: lw $a0, 0($s0)
    a1 = 1;                                                     // 0x0070d330: addiu $a1, $zero, 1
    a2 = *(int32_t*)(s7);                                       // 0x0070d334: lw $a2, 0($s7)
    a3 = 1;                                                     // 0x0070d338: addiu $a3, $zero, 1
    t0 = s3;                                                    // 0x0070d33c: move $t0, $s3
    func_007101e8();  // 7101e8                                 // 0x0070d340: jal 0x7101e8
    t1 = sp + 0x20;                                             // 0x0070d344: addiu $t1, $sp, 0x20
    s1 = v0;                                                    // 0x0070d348: move $s1, $v0
    if (s1 == 0) goto label_0x70d1e8;                           // 0x0070d34c: beqz $s1, 0x70d1e8
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x0070d350: lw $v0, 0x20($sp)
    goto label_0x70d390;                                        // 0x0070d354: b 0x70d390
    /* nop */                                                   // 0x0070d358: nop 
    /* nop */                                                   // 0x0070d35c: nop 
label_0x70d360:
    func_00714630();  // 714630                                 // 0x0070d360: jal 0x714630
    a0 = fp;                                                    // 0x0070d364: move $a0, $fp
    s1 = v0;                                                    // 0x0070d368: move $s1, $v0
    if (s1 != 0) goto label_0x70d390;                           // 0x0070d36c: bnez $s1, 0x70d390
    /* nop */                                                   // 0x0070d370: nop 
    s0 = s6 << 2;                                               // 0x0070d374: sll $s0, $s6, 2
    func_00714330();  // 714330                                 // 0x0070d378: jal 0x714330
    a0 = s0;                                                    // 0x0070d37c: move $a0, $s0
    s7 = v0;                                                    // 0x0070d380: move $s7, $v0
    if (s7 != 0) goto label_0x70d100;                           // 0x0070d384: bnez $s7, 0x70d100
    a2 = s0;                                                    // 0x0070d388: move $a2, $s0
    s1 = 0x100;                                                 // 0x0070d38c: addiu $s1, $zero, 0x100
label_0x70d390:
    if (s7 == 0) goto label_0x70d3e0;                           // 0x0070d390: beqz $s7, 0x70d3e0
    /* nop */                                                   // 0x0070d394: nop 
    s5 = 1;                                                     // 0x0070d398: addiu $s5, $zero, 1
    v0 = (s5 < s6) ? 1 : 0;                                     // 0x0070d39c: slt $v0, $s5, $s6
    if (v0 == 0) goto label_0x70d3d8;                           // 0x0070d3a0: beqz $v0, 0x70d3d8
    /* nop */                                                   // 0x0070d3a4: nop 
    s5 = s6 + -1;                                               // 0x0070d3a8: addiu $s5, $s6, -1
    s0 = s7 + 4;                                                // 0x0070d3ac: addiu $s0, $s7, 4
label_0x70d3b0:
    v0 = *(int32_t*)(s0);                                       // 0x0070d3b0: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x70d3cc;                           // 0x0070d3b4: beqz $v0, 0x70d3cc
    a0 = v0;                                                    // 0x0070d3b8: move $a0, $v0
    func_0070d8b0();  // 70d8b0                                 // 0x0070d3bc: jal 0x70d8b0
    /* nop */                                                   // 0x0070d3c0: nop 
    func_007143c0();  // 7143c0                                 // 0x0070d3c4: jal 0x7143c0
    a0 = *(int32_t*)(s0);                                       // 0x0070d3c8: lw $a0, 0($s0)
label_0x70d3cc:
    s5 = s5 + -1;                                               // 0x0070d3cc: addiu $s5, $s5, -1
    if (s5 != 0) goto label_0x70d3b0;                           // 0x0070d3d0: bnez $s5, 0x70d3b0
    s0 = s0 + 4;                                                // 0x0070d3d4: addiu $s0, $s0, 4
label_0x70d3d8:
    func_007143c0();  // 7143c0                                 // 0x0070d3d8: jal 0x7143c0
    a0 = s7;                                                    // 0x0070d3dc: move $a0, $s7
label_0x70d3e0:
    func_0070d8b0();  // 70d8b0                                 // 0x0070d3e0: jal 0x70d8b0
    a0 = s3;                                                    // 0x0070d3e4: move $a0, $s3
    func_0070d8b0();  // 70d8b0                                 // 0x0070d3e8: jal 0x70d8b0
    a0 = sp;                                                    // 0x0070d3ec: move $a0, $sp
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x0070d3f0: lw $a0, 0x28($sp)
    func_0070bc08();  // 70bc08                                 // 0x0070d3f4: jal 0x70bc08
    a1 = *(int32_t*)((sp) + 0x38);                              // 0x0070d3f8: lw $a1, 0x38($sp)
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x0070d3fc: lw $a0, 0x2c($sp)
    func_0070bc08();  // 70bc08                                 // 0x0070d400: jal 0x70bc08
    a1 = *(int32_t*)((sp) + 0x3c);                              // 0x0070d404: lw $a1, 0x3c($sp)
    v0 = s1;                                                    // 0x0070d408: move $v0, $s1
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0070d40c: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x0070d410: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x0070d414: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x0070d418: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x0070d41c: ld $s4, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x68);                              // 0x0070d420: ld $s5, 0x68($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x0070d424: ld $s6, 0x70($sp)
    s7 = *(int64_t*)((sp) + 0x78);                              // 0x0070d428: ld $s7, 0x78($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x0070d42c: ld $fp, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x0070d430: ld $ra, 0x88($sp)
    return;                                                     // 0x0070d434: jr $ra
    sp = sp + 0x90;                                             // 0x0070d438: addiu $sp, $sp, 0x90
}