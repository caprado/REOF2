void func_006e9f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006e9f70: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006e9f74: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006e9f78: sd $s3, 0x50($sp)
    s4 = a0;                                                    // 0x006e9f7c: move $s4, $a0
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006e9f80: sd $s2, 0x40($sp)
    s3 = 7;                                                     // 0x006e9f84: addiu $s3, $zero, 7
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006e9f88: sd $s1, 0x30($sp)
    s2 = 0;                                                     // 0x006e9f8c: move $s2, $zero
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006e9f90: sd $ra, 0x80($sp)
    s1 = a1;                                                    // 0x006e9f94: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006e9f98: sd $s0, 0x20($sp)
    a1 = 0x800;                                                 // 0x006e9f9c: addiu $a1, $zero, 0x800
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006e9fa0: sd $s5, 0x70($sp)
    s5 = *(int32_t*)((s4) + 0x3c);                              // 0x006e9fa4: lw $s5, 0x3c($s4)
    func_006ca1e0();  // 6ca1e0                                 // 0x006e9fa8: jal 0x6ca1e0
    a0 = s5;                                                    // 0x006e9fac: move $a0, $s5
    if (v0 != 0) goto label_0x6e9fd4;                           // 0x006e9fb0: bnez $v0, 0x6e9fd4
    a0 = 0x14;                                                  // 0x006e9fb4: addiu $a0, $zero, 0x14
    a1 = 0x94;                                                  // 0x006e9fb8: addiu $a1, $zero, 0x94
    a2 = 0x807;                                                 // 0x006e9fbc: addiu $a2, $zero, 0x807
    a3 = 0;                                                     // 0x006e9fc0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e9fc4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e9fc8: move $t0, $zero
    goto label_0x6ea388;                                        // 0x006e9fcc: b 0x6ea388
    v0 = 0;                                                     // 0x006e9fd0: move $v0, $zero
label_0x6e9fd4:
    if (s1 == 0) { a0 = *(int32_t*)((s4) + 0x88); goto label_0x6ea15c; }  // 0x006e9fd4: beqzl $s1, 0x6ea15c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9fd8: lw $a0, 0x88($s4)
    v0 = *(int32_t*)((s4) + 0xdc);                              // 0x006e9fdc: lw $v0, 0xdc($s4)
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x006e9fe0: lw $v1, 0x18($v0)
    if (v1 == 0) goto label_0x6ea070;                           // 0x006e9fe4: beqz $v1, 0x6ea070
    a0 = s1;                                                    // 0x006e9fe8: move $a0, $s1
    func_006cc558();  // 6cc558                                 // 0x006e9fec: jal 0x6cc558
    /* nop */                                                   // 0x006e9ff0: nop 
    s2 = v0;                                                    // 0x006e9ff4: move $s2, $v0
    if (s2 != 0) { v0 = *(int32_t*)((s4) + 0xdc); goto label_0x6ea008; }  // 0x006e9ff8: bnezl $s2, 0x6ea008
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9ffc: lw $v0, 0xdc($s4)
    goto label_0x6ea388;                                        // 0x006ea000: b 0x6ea388
    v0 = 0;                                                     // 0x006ea004: move $v0, $zero
label_0x6ea008:
    a0 = s2;                                                    // 0x006ea008: move $a0, $s2
    a2 = 0;                                                     // 0x006ea00c: move $a2, $zero
    a3 = 0;                                                     // 0x006ea010: move $a3, $zero
    func_006cc5a0();  // 6cc5a0                                 // 0x006ea014: jal 0x6cc5a0
    a1 = *(int32_t*)((v0) + 0x18);                              // 0x006ea018: lw $a1, 0x18($v0)
    goto label_0x6ea070;                                        // 0x006ea01c: b 0x6ea070
    a0 = s1;                                                    // 0x006ea020: move $a0, $s1
    /* nop */                                                   // 0x006ea024: nop 
label_0x6ea028:
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006ea028: lw $v0, 0x18($v1)
    if (v0 == 0) { a0 = *(int32_t*)((s4) + 0x88); goto label_0x6ea15c; }  // 0x006ea02c: beqzl $v0, 0x6ea15c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea030: lw $a0, 0x88($s4)
    v0 = *(int32_t*)((s4) + 0x88);                              // 0x006ea034: lw $v0, 0x88($s4)
    if (v0 != 0) { v0 = *(int32_t*)((v1) + 0x18); goto label_0x6ea140; }  // 0x006ea038: bnezl $v0, 0x6ea140
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea03c: lw $v0, 0x18($v1)
    func_006cbcd0();  // 6cbcd0                                 // 0x006ea040: jal 0x6cbcd0
    a0 = s1;                                                    // 0x006ea044: move $a0, $s1
    a2 = v0;                                                    // 0x006ea048: move $a2, $v0
    a0 = s2;                                                    // 0x006ea04c: move $a0, $s2
    a1 = 1;                                                     // 0x006ea050: addiu $a1, $zero, 1
    func_006cc510();  // 6cc510                                 // 0x006ea054: jal 0x6cc510
    a3 = sp;                                                    // 0x006ea058: move $a3, $sp
    if (v0 <= 0) goto label_0x6ea138;                           // 0x006ea05c: blez $v0, 0x6ea138
    s1 = *(int32_t*)((sp) + 4);                                 // 0x006ea060: lw $s1, 4($sp)
    func_006cba90();  // 6cba90                                 // 0x006ea064: jal 0x6cba90
    a0 = s1;                                                    // 0x006ea068: move $a0, $s1
    a0 = s1;                                                    // 0x006ea06c: move $a0, $s1
label_0x6ea070:
    func_006cbb68();  // 6cbb68                                 // 0x006ea070: jal 0x6cbb68
    a1 = 0;                                                     // 0x006ea074: move $a1, $zero
    s0 = v0;                                                    // 0x006ea078: move $s0, $v0
    a1 = s0 + s3;  // 64-bit                                    // 0x006ea07c: daddu $a1, $s0, $s3
    a1 = a1 + 3;                                                // 0x006ea080: daddiu $a1, $a1, 3
    a1 = (int64_t)a1 << 0x20;                                   // 0x006ea084: dsll32 $a1, $a1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006ea088: dsra32 $a1, $a1, 0
    func_006ca1e0();  // 6ca1e0                                 // 0x006ea08c: jal 0x6ca1e0
    a0 = s5;                                                    // 0x006ea090: move $a0, $s5
    if (v0 == 0) goto label_0x6ea118;                           // 0x006ea094: beqz $v0, 0x6ea118
    a2 = s0 >> 0x10;                                            // 0x006ea098: sra $a2, $s0, 0x10
    v1 = *(int32_t*)((s5) + 4);                                 // 0x006ea09c: lw $v1, 4($s5)
    v0 = (int64_t)s3 << 0x20;                                   // 0x006ea0a0: dsll32 $v0, $s3, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ea0a4: dsra32 $v0, $v0, 0
    a3 = s0 >> 8;                                               // 0x006ea0a8: sra $a3, $s0, 8
    v1 = v1 + v0;                                               // 0x006ea0ac: addu $v1, $v1, $v0
    a0 = s1;                                                    // 0x006ea0b0: move $a0, $s1
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006ea0b4: sw $v1, 0x10($sp)
    a1 = sp + 0x10;                                             // 0x006ea0b8: addiu $a1, $sp, 0x10
    *(uint8_t*)(v1) = a2;                                       // 0x006ea0bc: sb $a2, 0($v1)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006ea0c0: lw $v0, 0x10($sp)
    *(uint8_t*)((v0) + 1) = a3;                                 // 0x006ea0c4: sb $a3, 1($v0)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006ea0c8: lw $v1, 0x10($sp)
    *(uint8_t*)((v1) + 2) = s0;                                 // 0x006ea0cc: sb $s0, 2($v1)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006ea0d0: lw $v0, 0x10($sp)
    v0 = v0 + 3;                                                // 0x006ea0d4: addiu $v0, $v0, 3
    func_006cbb68();  // 6cbb68                                 // 0x006ea0d8: jal 0x6cbb68
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006ea0dc: sw $v0, 0x10($sp)
    v1 = s0 + 3;                                                // 0x006ea0e0: addiu $v1, $s0, 3
    a0 = s1;                                                    // 0x006ea0e4: move $a0, $s1
    func_006cbd18();  // 6cbd18                                 // 0x006ea0e8: jal 0x6cbd18
    s3 = s3 + v1;  // 64-bit                                    // 0x006ea0ec: daddu $s3, $s3, $v1
    s0 = v0;                                                    // 0x006ea0f0: move $s0, $v0
    func_006cbcd0();  // 6cbcd0                                 // 0x006ea0f4: jal 0x6cbcd0
    a0 = s1;                                                    // 0x006ea0f8: move $a0, $s1
    a0 = s0;                                                    // 0x006ea0fc: move $a0, $s0
    func_006cc088();  // 6cc088                                 // 0x006ea100: jal 0x6cc088
    a1 = v0;                                                    // 0x006ea104: move $a1, $v0
    if (v0 != 0) goto label_0x6ea028;                           // 0x006ea108: bnez $v0, 0x6ea028
    v1 = *(int32_t*)((s4) + 0xdc);                              // 0x006ea10c: lw $v1, 0xdc($s4)
    goto label_0x6ea140;                                        // 0x006ea110: b 0x6ea140
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006ea114: lw $v0, 0x18($v1)
label_0x6ea118:
    a0 = 0x14;                                                  // 0x006ea118: addiu $a0, $zero, 0x14
    a1 = 0x94;                                                  // 0x006ea11c: addiu $a1, $zero, 0x94
    a2 = 0x807;                                                 // 0x006ea120: addiu $a2, $zero, 0x807
    a3 = 0;                                                     // 0x006ea124: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ea128: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ea12c: move $t0, $zero
    goto label_0x6ea388;                                        // 0x006ea130: b 0x6ea388
    v0 = 0;                                                     // 0x006ea134: move $v0, $zero
label_0x6ea138:
    v1 = *(int32_t*)((s4) + 0xdc);                              // 0x006ea138: lw $v1, 0xdc($s4)
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006ea13c: lw $v0, 0x18($v1)
label_0x6ea140:
    if (v0 == 0) { a0 = *(int32_t*)((s4) + 0x88); goto label_0x6ea15c; }  // 0x006ea140: beqzl $v0, 0x6ea15c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea144: lw $a0, 0x88($s4)
    func_006cc630();  // 6cc630                                 // 0x006ea148: jal 0x6cc630
    a0 = s2;                                                    // 0x006ea14c: move $a0, $s2
    func_006cc5e8();  // 6cc5e8                                 // 0x006ea150: jal 0x6cc5e8
    a0 = s2;                                                    // 0x006ea154: move $a0, $s2
    a0 = *(int32_t*)((s4) + 0x88);                              // 0x006ea158: lw $a0, 0x88($s4)
label_0x6ea15c:
    if (a0 == 0) { a0 = *(int32_t*)((s4) + 0xdc); goto label_0x6ea214; }  // 0x006ea15c: beqzl $a0, 0x6ea214
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea160: lw $a0, 0xdc($s4)
    v0 = *(int32_t*)(a0);                                       // 0x006ea164: lw $v0, 0($a0)
    if (v0 <= 0) goto label_0x6ea210;                           // 0x006ea168: blez $v0, 0x6ea210
    s2 = 0;                                                     // 0x006ea16c: move $s2, $zero
label_0x6ea170:
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006ea170: lw $v1, 4($a0)
    v0 = s2 << 2;                                               // 0x006ea174: sll $v0, $s2, 2
    a1 = 0;                                                     // 0x006ea178: move $a1, $zero
    v0 = v0 + v1;                                               // 0x006ea17c: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x006ea180: lw $s1, 0($v0)
    func_006cbb68();  // 6cbb68                                 // 0x006ea184: jal 0x6cbb68
    a0 = s1;                                                    // 0x006ea188: move $a0, $s1
    s0 = v0;                                                    // 0x006ea18c: move $s0, $v0
    a1 = s0 + s3;  // 64-bit                                    // 0x006ea190: daddu $a1, $s0, $s3
    a1 = a1 + 3;                                                // 0x006ea194: daddiu $a1, $a1, 3
    a1 = (int64_t)a1 << 0x20;                                   // 0x006ea198: dsll32 $a1, $a1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006ea19c: dsra32 $a1, $a1, 0
    func_006ca1e0();  // 6ca1e0                                 // 0x006ea1a0: jal 0x6ca1e0
    a0 = s5;                                                    // 0x006ea1a4: move $a0, $s5
    if (v0 == 0) goto label_0x6ea118;                           // 0x006ea1a8: beqz $v0, 0x6ea118
    a2 = s0 >> 0x10;                                            // 0x006ea1ac: sra $a2, $s0, 0x10
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006ea1b0: lw $v0, 4($s5)
    v1 = (int64_t)s3 << 0x20;                                   // 0x006ea1b4: dsll32 $v1, $s3, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006ea1b8: dsra32 $v1, $v1, 0
    a3 = s0 >> 8;                                               // 0x006ea1bc: sra $a3, $s0, 8
    v0 = v0 + v1;                                               // 0x006ea1c0: addu $v0, $v0, $v1
    a0 = s1;                                                    // 0x006ea1c4: move $a0, $s1
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006ea1c8: sw $v0, 0x10($sp)
    a1 = sp + 0x10;                                             // 0x006ea1cc: addiu $a1, $sp, 0x10
    *(uint8_t*)(v0) = a2;                                       // 0x006ea1d0: sb $a2, 0($v0)
    s2 = s2 + 1;                                                // 0x006ea1d4: addiu $s2, $s2, 1
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006ea1d8: lw $v0, 0x10($sp)
    *(uint8_t*)((v0) + 1) = a3;                                 // 0x006ea1dc: sb $a3, 1($v0)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006ea1e0: lw $v1, 0x10($sp)
    *(uint8_t*)((v1) + 2) = s0;                                 // 0x006ea1e4: sb $s0, 2($v1)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006ea1e8: lw $v0, 0x10($sp)
    v0 = v0 + 3;                                                // 0x006ea1ec: addiu $v0, $v0, 3
    func_006cbb68();  // 6cbb68                                 // 0x006ea1f0: jal 0x6cbb68
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006ea1f4: sw $v0, 0x10($sp)
    a0 = *(int32_t*)((s4) + 0x88);                              // 0x006ea1f8: lw $a0, 0x88($s4)
    v1 = s0 + 3;                                                // 0x006ea1fc: addiu $v1, $s0, 3
    v0 = *(int32_t*)(a0);                                       // 0x006ea200: lw $v0, 0($a0)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x006ea204: slt $v0, $s2, $v0
    if (v0 != 0) goto label_0x6ea170;                           // 0x006ea208: bnez $v0, 0x6ea170
    s3 = s3 + v1;  // 64-bit                                    // 0x006ea20c: daddu $s3, $s3, $v1
label_0x6ea210:
    a0 = *(int32_t*)((s4) + 0xdc);                              // 0x006ea210: lw $a0, 0xdc($s4)
label_0x6ea214:
    v0 = *(int32_t*)((a0) + 0x110);                             // 0x006ea214: lw $v0, 0x110($a0)
    if (v0 == 0) { a1 = *(int32_t*)((s5) + 4); goto label_0x6ea2dc; }  // 0x006ea218: beqzl $v0, 0x6ea2dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea21c: lw $a1, 4($s5)
    v0 = *(int32_t*)(v0);                                       // 0x006ea220: lw $v0, 0($v0)
    if (v0 <= 0) goto label_0x6ea2d8;                           // 0x006ea224: blez $v0, 0x6ea2d8
    s2 = 0;                                                     // 0x006ea228: move $s2, $zero
    a0 = *(int32_t*)((a0) + 0x110);                             // 0x006ea22c: lw $a0, 0x110($a0)
label_0x6ea230:
    v1 = s2 << 2;                                               // 0x006ea230: sll $v1, $s2, 2
    a1 = 0;                                                     // 0x006ea234: move $a1, $zero
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006ea238: lw $v0, 4($a0)
    v1 = v1 + v0;                                               // 0x006ea23c: addu $v1, $v1, $v0
    s1 = *(int32_t*)(v1);                                       // 0x006ea240: lw $s1, 0($v1)
    func_006cbb68();  // 6cbb68                                 // 0x006ea244: jal 0x6cbb68
    a0 = s1;                                                    // 0x006ea248: move $a0, $s1
    s0 = v0;                                                    // 0x006ea24c: move $s0, $v0
    a1 = s0 + s3;  // 64-bit                                    // 0x006ea250: daddu $a1, $s0, $s3
    a1 = a1 + 3;                                                // 0x006ea254: daddiu $a1, $a1, 3
    a1 = (int64_t)a1 << 0x20;                                   // 0x006ea258: dsll32 $a1, $a1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006ea25c: dsra32 $a1, $a1, 0
    func_006ca1e0();  // 6ca1e0                                 // 0x006ea260: jal 0x6ca1e0
    a0 = s5;                                                    // 0x006ea264: move $a0, $s5
    if (v0 == 0) goto label_0x6ea118;                           // 0x006ea268: beqz $v0, 0x6ea118
    a2 = s0 >> 0x10;                                            // 0x006ea26c: sra $a2, $s0, 0x10
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006ea270: lw $v0, 4($s5)
    v1 = (int64_t)s3 << 0x20;                                   // 0x006ea274: dsll32 $v1, $s3, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006ea278: dsra32 $v1, $v1, 0
    a3 = s0 >> 8;                                               // 0x006ea27c: sra $a3, $s0, 8
    v0 = v0 + v1;                                               // 0x006ea280: addu $v0, $v0, $v1
    a0 = s1;                                                    // 0x006ea284: move $a0, $s1
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006ea288: sw $v0, 0x10($sp)
    a1 = sp + 0x10;                                             // 0x006ea28c: addiu $a1, $sp, 0x10
    *(uint8_t*)(v0) = a2;                                       // 0x006ea290: sb $a2, 0($v0)
    s2 = s2 + 1;                                                // 0x006ea294: addiu $s2, $s2, 1
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006ea298: lw $v0, 0x10($sp)
    *(uint8_t*)((v0) + 1) = a3;                                 // 0x006ea29c: sb $a3, 1($v0)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006ea2a0: lw $v1, 0x10($sp)
    *(uint8_t*)((v1) + 2) = s0;                                 // 0x006ea2a4: sb $s0, 2($v1)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006ea2a8: lw $v0, 0x10($sp)
    v0 = v0 + 3;                                                // 0x006ea2ac: addiu $v0, $v0, 3
    func_006cbb68();  // 6cbb68                                 // 0x006ea2b0: jal 0x6cbb68
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006ea2b4: sw $v0, 0x10($sp)
    a0 = *(int32_t*)((s4) + 0xdc);                              // 0x006ea2b8: lw $a0, 0xdc($s4)
    v0 = s0 + 3;                                                // 0x006ea2bc: addiu $v0, $s0, 3
    s3 = s3 + v0;  // 64-bit                                    // 0x006ea2c0: daddu $s3, $s3, $v0
    v1 = *(int32_t*)((a0) + 0x110);                             // 0x006ea2c4: lw $v1, 0x110($a0)
    v0 = *(int32_t*)(v1);                                       // 0x006ea2c8: lw $v0, 0($v1)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x006ea2cc: slt $v0, $s2, $v0
    if (v0 != 0) { a0 = *(int32_t*)((a0) + 0x110); goto label_0x6ea230; }  // 0x006ea2d0: bnezl $v0, 0x6ea230
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea2d4: lw $a0, 0x110($a0)
label_0x6ea2d8:
    a1 = *(int32_t*)((s5) + 4);                                 // 0x006ea2d8: lw $a1, 4($s5)
label_0x6ea2dc:
    s3 = s3 + -7;                                               // 0x006ea2dc: daddiu $s3, $s3, -7
    v0 = (unsigned)s3 >> 0x10;  // 64-bit                       // 0x006ea2e0: dsrl $v0, $s3, 0x10
    a0 = (unsigned)s3 >> 8;  // 64-bit                          // 0x006ea2e4: dsrl $a0, $s3, 8
    v1 = a1 + 4;                                                // 0x006ea2e8: addiu $v1, $a1, 4
    v0 = v0 & 0xff;                                             // 0x006ea2ec: andi $v0, $v0, 0xff
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006ea2f0: sw $v1, 0x10($sp)
    v0 = v0 & 0xff;                                             // 0x006ea2f4: andi $v0, $v0, 0xff
    *(uint8_t*)((a1) + 4) = v0;                                 // 0x006ea2f8: sb $v0, 4($a1)
    a0 = a0 & 0xff;                                             // 0x006ea2fc: andi $a0, $a0, 0xff
    a0 = a0 & 0xff;                                             // 0x006ea300: andi $a0, $a0, 0xff
    v0 = s3 & 0xff;                                             // 0x006ea304: andi $v0, $s3, 0xff
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006ea308: lw $v1, 0x10($sp)
    v0 = v0 & 0xff;                                             // 0x006ea30c: andi $v0, $v0, 0xff
    s3 = s3 + 3;                                                // 0x006ea310: daddiu $s3, $s3, 3
    t0 = 0xb;                                                   // 0x006ea314: addiu $t0, $zero, 0xb
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x006ea318: sb $a0, 1($v1)
    a1 = (unsigned)s3 >> 0x10;  // 64-bit                       // 0x006ea31c: dsrl $a1, $s3, 0x10
    a1 = a1 & 0xff;                                             // 0x006ea320: andi $a1, $a1, 0xff
    a2 = (unsigned)s3 >> 8;  // 64-bit                          // 0x006ea324: dsrl $a2, $s3, 8
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006ea328: lw $v1, 0x10($sp)
    a1 = a1 & 0xff;                                             // 0x006ea32c: andi $a1, $a1, 0xff
    a2 = a2 & 0xff;                                             // 0x006ea330: andi $a2, $a2, 0xff
    a3 = s3 & 0xff;                                             // 0x006ea334: andi $a3, $s3, 0xff
    *(uint8_t*)((v1) + 2) = v0;                                 // 0x006ea338: sb $v0, 2($v1)
    a2 = a2 & 0xff;                                             // 0x006ea33c: andi $a2, $a2, 0xff
    a3 = a3 & 0xff;                                             // 0x006ea340: andi $a3, $a3, 0xff
    v0 = s3 + 4;                                                // 0x006ea344: daddiu $v0, $s3, 4
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006ea348: lw $v1, 0x10($sp)
    v1 = v1 + 3;                                                // 0x006ea34c: addiu $v1, $v1, 3
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006ea350: sw $v1, 0x10($sp)
    a0 = *(int32_t*)((s5) + 4);                                 // 0x006ea354: lw $a0, 4($s5)
    *(uint32_t*)((sp) + 0x10) = a0;                             // 0x006ea358: sw $a0, 0x10($sp)
    v1 = a0 + 1;                                                // 0x006ea35c: addiu $v1, $a0, 1
    *(uint8_t*)(a0) = t0;                                       // 0x006ea360: sb $t0, 0($a0)
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006ea364: sw $v1, 0x10($sp)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x006ea368: sb $a1, 1($a0)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006ea36c: lw $v1, 0x10($sp)
    *(uint8_t*)((v1) + 1) = a2;                                 // 0x006ea370: sb $a2, 1($v1)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006ea374: lw $a0, 0x10($sp)
    *(uint8_t*)((a0) + 2) = a3;                                 // 0x006ea378: sb $a3, 2($a0)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006ea37c: lw $v1, 0x10($sp)
    v1 = v1 + 3;                                                // 0x006ea380: addiu $v1, $v1, 3
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006ea384: sw $v1, 0x10($sp)
label_0x6ea388:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006ea388: ld $ra, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006ea38c: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006ea390: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006ea394: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006ea398: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006ea39c: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006ea3a0: ld $s0, 0x20($sp)
    return;                                                     // 0x006ea3a4: jr $ra
    sp = sp + 0x90;                                             // 0x006ea3a8: addiu $sp, $sp, 0x90
}