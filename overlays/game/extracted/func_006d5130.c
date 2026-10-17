void func_006d5130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d5130: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d5134: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d5138: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d513c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xc47);                             // 0x006d5140: lbu $a1, 0xc47($a0)
    func_00611330();  // 611330                                 // 0x006d5144: jal 0x611330
    s1 = a0;                                                    // 0x006d5148: move $s1, $a0
    func_00614680();  // 614680                                 // 0x006d514c: jal 0x614680
    a0 = s1;                                                    // 0x006d5150: move $a0, $s1
    g_0024b260 = v0;  // Global at 0x0024b260 (gp-0x5e90)       // 0x006d5154: sw $v0, -0x5e90($gp)
    a0 = s1;                                                    // 0x006d5158: move $a0, $s1
    v0 = g_0024b260;  // Global at 0x0024b260 (gp-0x5e90)       // 0x006d515c: lw $v0, -0x5e90($gp)
    *(uint32_t*)((s1) + 0x11c) = v0;                            // 0x006d5160: sw $v0, 0x11c($s1)
    a1 = g_0024b260;  // Global at 0x0024b260 (gp-0x5e90)       // 0x006d5164: lw $a1, -0x5e90($gp)
    func_0034a060();  // 34a060                                 // 0x006d5168: jal 0x34a060
    a2 = sp + 0x38;                                             // 0x006d516c: addiu $a2, $sp, 0x38
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x006d5170: lh $a1, 0x92($s1)
    v1 = 8;                                                     // 0x006d5174: addiu $v1, $zero, 8
    v0 = *(int16_t*)((sp) + 0x3a);                              // 0x006d5178: lh $v0, 0x3a($sp)
    a0 = s1;                                                    // 0x006d517c: move $a0, $s1
    v0 = a1 - v0;                                               // 0x006d5180: subu $v0, $a1, $v0
    v0 = v0 & 0xffff;                                           // 0x006d5184: andi $v0, $v0, 0xffff
    v0 = (unsigned)v0 >> 0xd;                                   // 0x006d5188: srl $v0, $v0, 0xd
    v0 = v0 & 0xffff;                                           // 0x006d518c: andi $v0, $v0, 0xffff
    *(uint8_t*)((s1) + 0xb37) = v0;                             // 0x006d5190: sb $v0, 0xb37($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d5194: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d5198: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d519c: nop 
    /* nop */                                                   // 0x006d51a0: nop 
    v0 = lo;                                                    // 0x006d51a4: mflo $v0
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x006d51a8: sh $v0, 0x10($s1)
    a1 = g_0024b260;  // Global at 0x0024b260 (gp-0x5e90)       // 0x006d51ac: lw $a1, -0x5e90($gp)
    func_00615a40();  // 615a40                                 // 0x006d51b0: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x006d51b4: addiu $a2, $zero, 0x3e8
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x006d51b8: lbu $v1, 0x141($s1)
    s0 = (int64_t)v0 << 0x38;                                   // 0x006d51bc: dsll32 $s0, $v0, 0x18
    v0 = 0x73 << 16;                                            // 0x006d51c0: lui $v0, 0x73
    a0 = s1;                                                    // 0x006d51c4: move $a0, $s1
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x006d51c8: addiu $v0, $v0, 0x74f0
    a1 = 0x2b;                                                  // 0x006d51cc: addiu $a1, $zero, 0x2b
    v1 = v1 << 2;                                               // 0x006d51d0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006d51d4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006d51d8: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006d51dc: jalr $v0
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006d51e0: dsra32 $s0, $s0, 0x18
    func_0063aa90();  // 63aa90                                 // 0x006d51e4: jal 0x63aa90
    a0 = g_0024b260;  // Global at 0x0024b260 (gp-0x5e90)       // 0x006d51e8: lw $a0, -0x5e90($gp)
    func_006d5360();  // 6d5360                                 // 0x006d51ec: jal 0x6d5360
    a0 = s1;                                                    // 0x006d51f0: move $a0, $s1
    if (v0 == 0) goto label_0x6d5260;                           // 0x006d51f4: beqz $v0, 0x6d5260
    v1 = (int64_t)s0 << 0x38;                                   // 0x006d51f8: dsll32 $v1, $s0, 0x18
    v1 = 3;                                                     // 0x006d51fc: addiu $v1, $zero, 3
    v0 = 4;                                                     // 0x006d5200: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006d5204: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006d5208: sb $v0, 9($s1)
    v1 = 0xff;                                                  // 0x006d520c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006d5210: sb $v1, 0xa($s1)
    v0 = 0x56;                                                  // 0x006d5214: addiu $v0, $zero, 0x56
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006d5218: sb $zero, 0xb($s1)
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x006d521c: lhu $v1, 0x1e2($s1)
    if (v1 == v0) goto label_0x6d524c;                          // 0x006d5220: beq $v1, $v0, 0x6d524c
    a0 = 0x78;                                                  // 0x006d5224: addiu $a0, $zero, 0x78
    v0 = 0x55;                                                  // 0x006d5228: addiu $v0, $zero, 0x55
    if (v1 == v0) goto label_0x6d523c;                          // 0x006d522c: beq $v1, $v0, 0x6d523c
    a0 = 0x77;                                                  // 0x006d5230: addiu $a0, $zero, 0x77
    goto label_0x6d5258;                                        // 0x006d5234: b 0x6d5258
    v0 = 1;                                                     // 0x006d5238: addiu $v0, $zero, 1
label_0x6d523c:
    func_005433f0();  // 5433f0                                 // 0x006d523c: jal 0x5433f0
    a1 = 1;                                                     // 0x006d5240: addiu $a1, $zero, 1
    goto label_0x6d5254;                                        // 0x006d5244: b 0x6d5254
    /* nop */                                                   // 0x006d5248: nop 
label_0x6d524c:
    func_005433f0();  // 5433f0                                 // 0x006d524c: jal 0x5433f0
    a1 = 1;                                                     // 0x006d5250: addiu $a1, $zero, 1
label_0x6d5254:
    v0 = 1;                                                     // 0x006d5254: addiu $v0, $zero, 1
label_0x6d5258:
    goto label_0x6d5344;                                        // 0x006d5258: b 0x6d5344
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d525c: ld $ra, 0x20($sp)
label_0x6d5260:
    v0 = 1;                                                     // 0x006d5260: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006d5264: dsra32 $v1, $v1, 0x18
    if (v1 == v0) goto label_0x6d52b4;                          // 0x006d5268: beq $v1, $v0, 0x6d52b4
    a0 = 4;                                                     // 0x006d526c: addiu $a0, $zero, 4
    a0 = 2;                                                     // 0x006d5270: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x6d5284;                          // 0x006d5274: beq $v1, $a0, 0x6d5284
    /* nop */                                                   // 0x006d5278: nop 
    goto label_0x6d52d0;                                        // 0x006d527c: b 0x6d52d0
    v1 = *(uint8_t*)((s1) + 0x140);                             // 0x006d5280: lbu $v1, 0x140($s1)
label_0x6d5284:
    v1 = 3;                                                     // 0x006d5284: addiu $v1, $zero, 3
    v0 = 0xff;                                                  // 0x006d5288: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006d528c: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x006d5290: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006d5294: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006d5298: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x006d529c: sb $v0, 0x32($s1)
    a1 = *(uint8_t*)((s1) + 0xc41);                             // 0x006d52a0: lbu $a1, 0xc41($s1)
    func_006140b0();  // 6140b0                                 // 0x006d52a4: jal 0x6140b0
    a0 = s1;                                                    // 0x006d52a8: move $a0, $s1
    goto label_0x6d5340;                                        // 0x006d52ac: b 0x6d5340
    v0 = 1;                                                     // 0x006d52b0: addiu $v0, $zero, 1
label_0x6d52b4:
    v1 = 0xff;                                                  // 0x006d52b4: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x006d52b8: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006d52bc: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006d52c0: sb $v1, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006d52c4: sb $zero, 0xb($s1)
    goto label_0x6d5340;                                        // 0x006d52c8: b 0x6d5340
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x006d52cc: sb $v1, 0x32($s1)
label_0x6d52d0:
    if (v1 == a0) goto label_0x6d5314;                          // 0x006d52d0: beq $v1, $a0, 0x6d5314
    /* nop */                                                   // 0x006d52d4: nop 
    if (v1 == v0) goto label_0x6d5314;                          // 0x006d52d8: beq $v1, $v0, 0x6d5314
    /* nop */                                                   // 0x006d52dc: nop 
    if (v1 == 0) goto label_0x6d52f0;                           // 0x006d52e0: beqz $v1, 0x6d52f0
    /* nop */                                                   // 0x006d52e4: nop 
    goto label_0x6d5340;                                        // 0x006d52e8: b 0x6d5340
    v0 = 1;                                                     // 0x006d52ec: addiu $v0, $zero, 1
label_0x6d52f0:
    a1 = *(uint8_t*)((s1) + 0xc41);                             // 0x006d52f0: lbu $a1, 0xc41($s1)
    func_006140b0();  // 6140b0                                 // 0x006d52f4: jal 0x6140b0
    a0 = s1;                                                    // 0x006d52f8: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0xcb0);                             // 0x006d52fc: lw $v0, 0xcb0($s1)
    v0 = v0 & 0x20;                                             // 0x006d5300: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6d533c;                           // 0x006d5304: beqz $v0, 0x6d533c
    v0 = 0x58;                                                  // 0x006d5308: addiu $v0, $zero, 0x58
    goto label_0x6d533c;                                        // 0x006d530c: b 0x6d533c
    *(uint8_t*)((s1) + 0xc54) = v0;                             // 0x006d5310: sb $v0, 0xc54($s1)
label_0x6d5314:
    v0 = 3;                                                     // 0x006d5314: addiu $v0, $zero, 3
    v1 = 1;                                                     // 0x006d5318: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006d531c: sb $v0, 8($s1)
    v0 = 0xff;                                                  // 0x006d5320: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x006d5324: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006d5328: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006d532c: sb $zero, 0xb($s1)
    a1 = *(uint8_t*)((s1) + 0xc41);                             // 0x006d5330: lbu $a1, 0xc41($s1)
    func_006140b0();  // 6140b0                                 // 0x006d5334: jal 0x6140b0
    a0 = s1;                                                    // 0x006d5338: move $a0, $s1
label_0x6d533c:
    v0 = 1;                                                     // 0x006d533c: addiu $v0, $zero, 1
label_0x6d5340:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d5340: ld $ra, 0x20($sp)
label_0x6d5344:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d5344: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d5348: lq $s0, 0($sp)
    return;                                                     // 0x006d534c: jr $ra
    sp = sp + 0x40;                                             // 0x006d5350: addiu $sp, $sp, 0x40
}