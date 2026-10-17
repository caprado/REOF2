void func_005620f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005620f0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005620f4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005620f8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005620fc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00562100: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00562104: sq $s1, 0x10($sp)
    func_001c1e20();  // 1c1e20                                 // 0x00562108: jal 0x1c1e20
    *(vec128_t*)(sp) = s0;                                      // 0x0056210c: sq $s0, 0($sp)
    a0 = 0x57 << 16;                                            // 0x00562110: lui $a0, 0x57
    s1 = v0;                                                    // 0x00562114: move $s1, $v0
    a0 = 0x0056ca90;  // a0 + -0x3570                           // 0x00562118: addiu $a0, $a0, -0x3570
    a1 = 0;                                                     // 0x0056211c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00562120: jal 0x107c70
    a2 = 4 << 16;                                               // 0x00562124: lui $a2, 4
    a1 = *(int32_t*)(s1);                                       // 0x00562128: lw $a1, 0($s1)
    a0 = 0x57 << 16;                                            // 0x0056212c: lui $a0, 0x57
    a0 = 0x0056ca90;  // a0 + -0x3570                           // 0x00562130: addiu $a0, $a0, -0x3570
    func_0010ac68();  // 10ac68                                 // 0x00562134: jal 0x10ac68
    s2 = 0;                                                     // 0x00562138: move $s2, $zero
    a1 = *(int32_t*)((s1) + 4);                                 // 0x0056213c: lw $a1, 4($s1)
    a0 = 0x57 << 16;                                            // 0x00562140: lui $a0, 0x57
    func_0010ac68();  // 10ac68                                 // 0x00562144: jal 0x10ac68
    a0 = 0x0056cb90;  // a0 + -0x3470                           // 0x00562148: addiu $a0, $a0, -0x3470
    v1 = 0x964;                                                 // 0x0056214c: addiu $v1, $zero, 0x964
    v0 = 0x31 << 16;                                            // 0x00562150: lui $v0, 0x31
    s0 = lo = (uint64_t)s3 * v1; hi = high32;                   // 0x00562154: mult $s0, $s3, $v1
    v0 = 0x0031274c;  // v0 + 0x274c                            // 0x00562158: addiu $v0, $v0, 0x274c
    v0 = v0 + s0;                                               // 0x0056215c: addu $v0, $v0, $s0
    a2 = *(uint16_t*)(v0);                                      // 0x00562160: lhu $a2, 0($v0)
    at = (a2 < 0x2710) ? 1 : 0;                                 // 0x00562164: slti $at, $a2, 0x2710
    if (at != 0) goto label_0x562174;                           // 0x00562168: bnez $at, 0x562174
    /* nop */                                                   // 0x0056216c: nop 
    a2 = 0x270f;                                                // 0x00562170: addiu $a2, $zero, 0x270f
label_0x562174:
    a3 = *(int32_t*)((s1) + 0x1c);                              // 0x00562174: lw $a3, 0x1c($s1)
    a0 = 0x57 << 16;                                            // 0x00562178: lui $a0, 0x57
    a1 = 0x57 << 16;                                            // 0x0056217c: lui $a1, 0x57
    a0 = 0x0056cc90;  // a0 + -0x3370                           // 0x00562180: addiu $a0, $a0, -0x3370
    func_0010a4d8();  // 10a4d8                                 // 0x00562184: jal 0x10a4d8
    a1 = 0x0056ca18;  // a1 + -0x35e8                           // 0x00562188: addiu $a1, $a1, -0x35e8
    a1 = *(int32_t*)((s1) + 8);                                 // 0x0056218c: lw $a1, 8($s1)
    a0 = 0x57 << 16;                                            // 0x00562190: lui $a0, 0x57
    func_0010ac68();  // 10ac68                                 // 0x00562194: jal 0x10ac68
    a0 = 0x0056ce90;  // a0 + -0x3170                           // 0x00562198: addiu $a0, $a0, -0x3170
    a0 = s3 & 0xff;                                             // 0x0056219c: andi $a0, $s3, 0xff
    func_00350a70();  // 350a70                                 // 0x005621a0: jal 0x350a70
    a1 = sp + 0x5c;                                             // 0x005621a4: addiu $a1, $sp, 0x5c
    at = 0x31 << 16;                                            // 0x005621a8: lui $at, 0x31
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x005621ac: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x56223c;                           // 0x005621b0: bnez $v0, 0x56223c
    /* nop */                                                   // 0x005621b4: nop 
    a3 = *(uint8_t*)((sp) + 0x5c);                              // 0x005621b8: lbu $a3, 0x5c($sp)
    a0 = 0x57 << 16;                                            // 0x005621bc: lui $a0, 0x57
    a2 = *(int32_t*)((s1) + 0x20);                              // 0x005621c0: lw $a2, 0x20($s1)
    a1 = 0x57 << 16;                                            // 0x005621c4: lui $a1, 0x57
    a0 = 0x0056cf90;  // a0 + -0x3070                           // 0x005621c8: addiu $a0, $a0, -0x3070
    func_0010a4d8();  // 10a4d8                                 // 0x005621cc: jal 0x10a4d8
    a1 = 0x0056c8c8;  // a1 + -0x3738                           // 0x005621d0: addiu $a1, $a1, -0x3738
    a3 = *(uint8_t*)((sp) + 0x5d);                              // 0x005621d4: lbu $a3, 0x5d($sp)
    a0 = 0x57 << 16;                                            // 0x005621d8: lui $a0, 0x57
    a2 = *(int32_t*)((s1) + 0x24);                              // 0x005621dc: lw $a2, 0x24($s1)
    a1 = 0x57 << 16;                                            // 0x005621e0: lui $a1, 0x57
    a0 = 0x0056d090;  // a0 + -0x2f70                           // 0x005621e4: addiu $a0, $a0, -0x2f70
    func_0010a4d8();  // 10a4d8                                 // 0x005621e8: jal 0x10a4d8
    a1 = 0x0056c8c8;  // a1 + -0x3738                           // 0x005621ec: addiu $a1, $a1, -0x3738
    a3 = *(uint8_t*)((sp) + 0x5e);                              // 0x005621f0: lbu $a3, 0x5e($sp)
    a0 = 0x57 << 16;                                            // 0x005621f4: lui $a0, 0x57
    a2 = *(int32_t*)((s1) + 0x28);                              // 0x005621f8: lw $a2, 0x28($s1)
    a1 = 0x57 << 16;                                            // 0x005621fc: lui $a1, 0x57
    a0 = 0x0056d190;  // a0 + -0x2e70                           // 0x00562200: addiu $a0, $a0, -0x2e70
    func_0010a4d8();  // 10a4d8                                 // 0x00562204: jal 0x10a4d8
    a1 = 0x0056c8c8;  // a1 + -0x3738                           // 0x00562208: addiu $a1, $a1, -0x3738
    a3 = *(uint8_t*)((sp) + 0x5f);                              // 0x0056220c: lbu $a3, 0x5f($sp)
    s2 = s2 + 8;                                                // 0x00562210: addiu $s2, $s2, 8
    a2 = *(int32_t*)((s1) + 0x2c);                              // 0x00562214: lw $a2, 0x2c($s1)
    v0 = 0x57 << 16;                                            // 0x00562218: lui $v0, 0x57
    a1 = 0x57 << 16;                                            // 0x0056221c: lui $a1, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00562220: addiu $v0, $v0, -0x3570
    v1 = s2 << 8;                                               // 0x00562224: sll $v1, $s2, 8
    a1 = 0x0056c8c8;  // a1 + -0x3738                           // 0x00562228: addiu $a1, $a1, -0x3738
    func_0010a4d8();  // 10a4d8                                 // 0x0056222c: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x00562230: addu $a0, $v0, $v1
    goto label_0x5622bc;                                        // 0x00562234: b 0x5622bc
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x00562238: lw $a1, 0xc($s1)
label_0x56223c:
    a3 = *(uint8_t*)((sp) + 0x5c);                              // 0x0056223c: lbu $a3, 0x5c($sp)
    a0 = 0x57 << 16;                                            // 0x00562240: lui $a0, 0x57
    a2 = *(int32_t*)((s1) + 0x20);                              // 0x00562244: lw $a2, 0x20($s1)
    a1 = 0x57 << 16;                                            // 0x00562248: lui $a1, 0x57
    a0 = 0x0056cf90;  // a0 + -0x3070                           // 0x0056224c: addiu $a0, $a0, -0x3070
    func_0010a4d8();  // 10a4d8                                 // 0x00562250: jal 0x10a4d8
    a1 = 0x0056c8d0;  // a1 + -0x3730                           // 0x00562254: addiu $a1, $a1, -0x3730
    a3 = *(uint8_t*)((sp) + 0x5d);                              // 0x00562258: lbu $a3, 0x5d($sp)
    a0 = 0x57 << 16;                                            // 0x0056225c: lui $a0, 0x57
    a2 = *(int32_t*)((s1) + 0x24);                              // 0x00562260: lw $a2, 0x24($s1)
    a1 = 0x57 << 16;                                            // 0x00562264: lui $a1, 0x57
    a0 = 0x0056d090;  // a0 + -0x2f70                           // 0x00562268: addiu $a0, $a0, -0x2f70
    func_0010a4d8();  // 10a4d8                                 // 0x0056226c: jal 0x10a4d8
    a1 = 0x0056c8d0;  // a1 + -0x3730                           // 0x00562270: addiu $a1, $a1, -0x3730
    a3 = *(uint8_t*)((sp) + 0x5e);                              // 0x00562274: lbu $a3, 0x5e($sp)
    a0 = 0x57 << 16;                                            // 0x00562278: lui $a0, 0x57
    a2 = *(int32_t*)((s1) + 0x28);                              // 0x0056227c: lw $a2, 0x28($s1)
    a1 = 0x57 << 16;                                            // 0x00562280: lui $a1, 0x57
    a0 = 0x0056d190;  // a0 + -0x2e70                           // 0x00562284: addiu $a0, $a0, -0x2e70
    func_0010a4d8();  // 10a4d8                                 // 0x00562288: jal 0x10a4d8
    a1 = 0x0056c8d0;  // a1 + -0x3730                           // 0x0056228c: addiu $a1, $a1, -0x3730
    a3 = *(uint8_t*)((sp) + 0x5f);                              // 0x00562290: lbu $a3, 0x5f($sp)
    s2 = s2 + 8;                                                // 0x00562294: addiu $s2, $s2, 8
    a2 = *(int32_t*)((s1) + 0x2c);                              // 0x00562298: lw $a2, 0x2c($s1)
    v0 = 0x57 << 16;                                            // 0x0056229c: lui $v0, 0x57
    a1 = 0x57 << 16;                                            // 0x005622a0: lui $a1, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x005622a4: addiu $v0, $v0, -0x3570
    v1 = s2 << 8;                                               // 0x005622a8: sll $v1, $s2, 8
    a1 = 0x0056c8d0;  // a1 + -0x3730                           // 0x005622ac: addiu $a1, $a1, -0x3730
    func_0010a4d8();  // 10a4d8                                 // 0x005622b0: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x005622b4: addu $a0, $v0, $v1
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x005622b8: lw $a1, 0xc($s1)
label_0x5622bc:
    v1 = s2 + 2;                                                // 0x005622bc: addiu $v1, $s2, 2
    v0 = 0x57 << 16;                                            // 0x005622c0: lui $v0, 0x57
    v1 = v1 << 8;                                               // 0x005622c4: sll $v1, $v1, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x005622c8: addiu $v0, $v0, -0x3570
    func_0010ac68();  // 10ac68                                 // 0x005622cc: jal 0x10ac68
    a0 = v0 + v1;                                               // 0x005622d0: addu $a0, $v0, $v1
    v1 = 0x31 << 16;                                            // 0x005622d4: lui $v1, 0x31
    v0 = s2 + 3;                                                // 0x005622d8: addiu $v0, $s2, 3
    v1 = 0x0031274e;  // v1 + 0x274e                            // 0x005622dc: addiu $v1, $v1, 0x274e
    a0 = v1 + s0;                                               // 0x005622e0: addu $a0, $v1, $s0
    a2 = *(uint16_t*)(a0);                                      // 0x005622e4: lhu $a2, 0($a0)
    v1 = v0 << 8;                                               // 0x005622e8: sll $v1, $v0, 8
    v0 = 0x57 << 16;                                            // 0x005622ec: lui $v0, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x005622f0: addiu $v0, $v0, -0x3570
    at = (a2 < 0x2710) ? 1 : 0;                                 // 0x005622f4: slti $at, $a2, 0x2710
    if (at != 0) goto label_0x562304;                           // 0x005622f8: bnez $at, 0x562304
    a0 = v0 + v1;                                               // 0x005622fc: addu $a0, $v0, $v1
    a2 = 0x270f;                                                // 0x00562300: addiu $a2, $zero, 0x270f
label_0x562304:
    a3 = *(int32_t*)((s1) + 0x1c);                              // 0x00562304: lw $a3, 0x1c($s1)
    a1 = 0x57 << 16;                                            // 0x00562308: lui $a1, 0x57
    func_0010a4d8();  // 10a4d8                                 // 0x0056230c: jal 0x10a4d8
    a1 = 0x0056ca18;  // a1 + -0x35e8                           // 0x00562310: addiu $a1, $a1, -0x35e8
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x00562314: lw $a1, 0x10($s1)
    v1 = s2 + 5;                                                // 0x00562318: addiu $v1, $s2, 5
    v0 = 0x57 << 16;                                            // 0x0056231c: lui $v0, 0x57
    v1 = v1 << 8;                                               // 0x00562320: sll $v1, $v1, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00562324: addiu $v0, $v0, -0x3570
    func_0010ac68();  // 10ac68                                 // 0x00562328: jal 0x10ac68
    a0 = v0 + v1;                                               // 0x0056232c: addu $a0, $v0, $v1
    v1 = 0x31 << 16;                                            // 0x00562330: lui $v1, 0x31
    v0 = s2 + 6;                                                // 0x00562334: addiu $v0, $s2, 6
    v1 = 0x00312750;  // v1 + 0x2750                            // 0x00562338: addiu $v1, $v1, 0x2750
    a0 = v1 + s0;                                               // 0x0056233c: addu $a0, $v1, $s0
    a2 = *(uint16_t*)(a0);                                      // 0x00562340: lhu $a2, 0($a0)
    v1 = v0 << 8;                                               // 0x00562344: sll $v1, $v0, 8
    v0 = 0x57 << 16;                                            // 0x00562348: lui $v0, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x0056234c: addiu $v0, $v0, -0x3570
    at = (a2 < 0x2710) ? 1 : 0;                                 // 0x00562350: slti $at, $a2, 0x2710
    if (at != 0) goto label_0x562360;                           // 0x00562354: bnez $at, 0x562360
    a0 = v0 + v1;                                               // 0x00562358: addu $a0, $v0, $v1
    a2 = 0x270f;                                                // 0x0056235c: addiu $a2, $zero, 0x270f
label_0x562360:
    a3 = *(int32_t*)((s1) + 0x1c);                              // 0x00562360: lw $a3, 0x1c($s1)
    a1 = 0x57 << 16;                                            // 0x00562364: lui $a1, 0x57
    func_0010a4d8();  // 10a4d8                                 // 0x00562368: jal 0x10a4d8
    a1 = 0x0056ca18;  // a1 + -0x35e8                           // 0x0056236c: addiu $a1, $a1, -0x35e8
    a1 = *(int32_t*)((s1) + 0x14);                              // 0x00562370: lw $a1, 0x14($s1)
    v1 = s2 + 8;                                                // 0x00562374: addiu $v1, $s2, 8
    v0 = 0x57 << 16;                                            // 0x00562378: lui $v0, 0x57
    v1 = v1 << 8;                                               // 0x0056237c: sll $v1, $v1, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00562380: addiu $v0, $v0, -0x3570
    func_0010ac68();  // 10ac68                                 // 0x00562384: jal 0x10ac68
    a0 = v0 + v1;                                               // 0x00562388: addu $a0, $v0, $v1
    v1 = 0x31 << 16;                                            // 0x0056238c: lui $v1, 0x31
    v0 = s2 + 9;                                                // 0x00562390: addiu $v0, $s2, 9
    v1 = 0x00312752;  // v1 + 0x2752                            // 0x00562394: addiu $v1, $v1, 0x2752
    a0 = v1 + s0;                                               // 0x00562398: addu $a0, $v1, $s0
    a3 = *(uint16_t*)(a0);                                      // 0x0056239c: lhu $a3, 0($a0)
    v1 = v0 << 8;                                               // 0x005623a0: sll $v1, $v0, 8
    v0 = 0x57 << 16;                                            // 0x005623a4: lui $v0, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x005623a8: addiu $v0, $v0, -0x3570
    at = (a3 < 0x2710) ? 1 : 0;                                 // 0x005623ac: slti $at, $a3, 0x2710
    if (at != 0) goto label_0x5623bc;                           // 0x005623b0: bnez $at, 0x5623bc
    a0 = v0 + v1;                                               // 0x005623b4: addu $a0, $v0, $v1
    a3 = 0x270f;                                                // 0x005623b8: addiu $a3, $zero, 0x270f
label_0x5623bc:
    a2 = *(int32_t*)((s1) + 0x30);                              // 0x005623bc: lw $a2, 0x30($s1)
    a1 = 0x57 << 16;                                            // 0x005623c0: lui $a1, 0x57
    t0 = *(int32_t*)((s1) + 0x1c);                              // 0x005623c4: lw $t0, 0x1c($s1)
    func_0010a4d8();  // 10a4d8                                 // 0x005623c8: jal 0x10a4d8
    a1 = 0x0056ca20;  // a1 + -0x35e0                           // 0x005623cc: addiu $a1, $a1, -0x35e0
    v1 = 0x31 << 16;                                            // 0x005623d0: lui $v1, 0x31
    v0 = s2 + 0xa;                                              // 0x005623d4: addiu $v0, $s2, 0xa
    v1 = 0x00312754;  // v1 + 0x2754                            // 0x005623d8: addiu $v1, $v1, 0x2754
    a0 = v1 + s0;                                               // 0x005623dc: addu $a0, $v1, $s0
    a3 = *(uint16_t*)(a0);                                      // 0x005623e0: lhu $a3, 0($a0)
    v1 = v0 << 8;                                               // 0x005623e4: sll $v1, $v0, 8
    v0 = 0x57 << 16;                                            // 0x005623e8: lui $v0, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x005623ec: addiu $v0, $v0, -0x3570
    at = (a3 < 0x2710) ? 1 : 0;                                 // 0x005623f0: slti $at, $a3, 0x2710
    if (at != 0) goto label_0x562400;                           // 0x005623f4: bnez $at, 0x562400
    a0 = v0 + v1;                                               // 0x005623f8: addu $a0, $v0, $v1
    a3 = 0x270f;                                                // 0x005623fc: addiu $a3, $zero, 0x270f
label_0x562400:
    a2 = *(int32_t*)((s1) + 0x34);                              // 0x00562400: lw $a2, 0x34($s1)
    a1 = 0x57 << 16;                                            // 0x00562404: lui $a1, 0x57
    t0 = *(int32_t*)((s1) + 0x1c);                              // 0x00562408: lw $t0, 0x1c($s1)
    func_0010a4d8();  // 10a4d8                                 // 0x0056240c: jal 0x10a4d8
    a1 = 0x0056ca20;  // a1 + -0x35e0                           // 0x00562410: addiu $a1, $a1, -0x35e0
    a1 = *(int32_t*)((s1) + 0x18);                              // 0x00562414: lw $a1, 0x18($s1)
    v1 = s2 + 0xc;                                              // 0x00562418: addiu $v1, $s2, 0xc
    v0 = 0x57 << 16;                                            // 0x0056241c: lui $v0, 0x57
    v1 = v1 << 8;                                               // 0x00562420: sll $v1, $v1, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00562424: addiu $v0, $v0, -0x3570
    func_0010ac68();  // 10ac68                                 // 0x00562428: jal 0x10ac68
    a0 = v0 + v1;                                               // 0x0056242c: addu $a0, $v0, $v1
    v1 = 0x31 << 16;                                            // 0x00562430: lui $v1, 0x31
    v0 = s2 + 0xd;                                              // 0x00562434: addiu $v0, $s2, 0xd
    v1 = 0x00312756;  // v1 + 0x2756                            // 0x00562438: addiu $v1, $v1, 0x2756
    a0 = v1 + s0;                                               // 0x0056243c: addu $a0, $v1, $s0
    a2 = *(uint16_t*)(a0);                                      // 0x00562440: lhu $a2, 0($a0)
    v1 = v0 << 8;                                               // 0x00562444: sll $v1, $v0, 8
    v0 = 0x57 << 16;                                            // 0x00562448: lui $v0, 0x57
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x0056244c: addiu $v0, $v0, -0x3570
    at = (a2 < 0x2710) ? 1 : 0;                                 // 0x00562450: slti $at, $a2, 0x2710
    if (at != 0) goto label_0x562460;                           // 0x00562454: bnez $at, 0x562460
    a0 = v0 + v1;                                               // 0x00562458: addu $a0, $v0, $v1
    a2 = 0x270f;                                                // 0x0056245c: addiu $a2, $zero, 0x270f
label_0x562460:
    a3 = *(int32_t*)((s1) + 0x1c);                              // 0x00562460: lw $a3, 0x1c($s1)
    a1 = 0x57 << 16;                                            // 0x00562464: lui $a1, 0x57
    func_0010a4d8();  // 10a4d8                                 // 0x00562468: jal 0x10a4d8
    a1 = 0x0056ca18;  // a1 + -0x35e8                           // 0x0056246c: addiu $a1, $a1, -0x35e8
    v0 = s2 + 0xf;                                              // 0x00562470: addiu $v0, $s2, 0xf
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00562474: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00562478: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056247c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00562480: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00562484: lq $s0, 0($sp)
    return;                                                     // 0x00562488: jr $ra
    sp = sp + 0x60;                                             // 0x0056248c: addiu $sp, $sp, 0x60
}