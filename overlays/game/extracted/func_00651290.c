void func_00651290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00651290: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00651294: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00651298: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x0065129c: jal 0x63b190
    s0 = a0;                                                    // 0x006512a0: move $s0, $a0
    if (v0 == 0) goto label_0x651304;                           // 0x006512a4: beqz $v0, 0x651304
    /* nop */                                                   // 0x006512a8: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x006512ac: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x006512b0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x006512b4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x006512b8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006512bc: move $a0, $s0
    v1 = a1 & v1;                                               // 0x006512c0: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x006512c4: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006512c8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006512cc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006512d0: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006512d4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006512d8: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x006512dc: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006512e0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006512e4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006512e8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006512ec: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006512f0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006512f4: jal 0x55efb0
    a0 = s0;                                                    // 0x006512f8: move $a0, $s0
    goto label_0x6514fc;                                        // 0x006512fc: b 0x6514fc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00651300: ld $ra, 0x10($sp)
label_0x651304:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x00651304: lbu $a1, 0xa($s0)
    v1 = 4;                                                     // 0x00651308: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x651488;                          // 0x0065130c: beq $a1, $v1, 0x651488
    a0 = 3;                                                     // 0x00651310: addiu $a0, $zero, 3
    if (a1 == a0) goto label_0x651458;                          // 0x00651314: beq $a1, $a0, 0x651458
    v1 = 2;                                                     // 0x00651318: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6513c0;                          // 0x0065131c: beq $a1, $v1, 0x6513c0
    /* nop */                                                   // 0x00651320: nop 
    v1 = 1;                                                     // 0x00651324: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x651388;                          // 0x00651328: beq $a1, $v1, 0x651388
    /* nop */                                                   // 0x0065132c: nop 
    if (a1 == 0) goto label_0x651340;                           // 0x00651330: beqz $a1, 0x651340
    /* nop */                                                   // 0x00651334: nop 
    goto label_0x6514f8;                                        // 0x00651338: b 0x6514f8
    /* nop */                                                   // 0x0065133c: nop 
label_0x651340:
    v0 = 0x80;                                                  // 0x00651340: addiu $v0, $zero, 0x80
    a0 = s0;                                                    // 0x00651344: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00651348: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0065134c: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00651350: sb $v1, 0xd14($s0)
    v1 = 0x3f80 << 16;                                          // 0x00651354: lui $v1, 0x3f80
    v0 = 1;                                                     // 0x00651358: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x0065135c: sw $v1, 0xbc0($s0)
    a0 = s0;                                                    // 0x00651360: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x00651364: jal 0x63b140
    *(uint8_t*)((s0) + 0xd36) = v0;                             // 0x00651368: sb $v0, 0xd36($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0065136c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00651370: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00651374: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00651378: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0065137c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00651380: sw $zero, 0x4ec($s0)
    *(uint16_t*)((s0) + 0xbe0) = 0;                             // 0x00651384: sh $zero, 0xbe0($s0)
label_0x651388:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00651388: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0065138c: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00651390: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00651394: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00651398: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0065139c: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x006513a0: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006513a4: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006513a8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006513ac: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x006513b0: jal 0x5a4ff0
    a1 = 0x0071e018;  // a1 + -0x1fe8                           // 0x006513b4: addiu $a1, $a1, -0x1fe8
    goto label_0x6514f8;                                        // 0x006513b8: b 0x6514f8
    /* nop */                                                   // 0x006513bc: nop 
label_0x6513c0:
    v0 = *(uint8_t*)((s0) + 0x116);                             // 0x006513c0: lbu $v0, 0x116($s0)
    if (v0 == 0) goto label_0x6513e4;                           // 0x006513c4: beqz $v0, 0x6513e4
    v0 = 0x3f80 << 16;                                          // 0x006513c8: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0x116) = 0;                              // 0x006513cc: sb $zero, 0x116($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006513d0: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x006513d4: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006513d8: sb $v0, 0x115($s0)
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006513dc: sb $a0, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x006513e0: lui $v0, 0x3f80
label_0x6513e4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006513e4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006513e8: jal 0x55eb00
    a0 = s0;                                                    // 0x006513ec: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006513f0: dsll32 $v1, $v0, 0x18
    a1 = 1;                                                     // 0x006513f4: addiu $a1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006513f8: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x6514f8;                          // 0x006513fc: bne $v1, $a1, 0x6514f8
    /* nop */                                                   // 0x00651400: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00651404: sb $zero, 0x54b($s0)
    v0 = -2;                                                    // 0x00651408: addiu $v0, $zero, -2
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x0065140c: lh $v1, 0x544($s0)
    a0 = s0;                                                    // 0x00651410: move $a0, $s0
    v0 = v1 & v0;                                               // 0x00651414: and $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x544) = v0;                            // 0x00651418: sh $v0, 0x544($s0)
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x0065141c: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00651420: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00651424: sb $a1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00651428: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0065142c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00651430: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00651434: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00651438: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0065143c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00651440: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00651444: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00651448: jal 0x55efb0
    a0 = s0;                                                    // 0x0065144c: move $a0, $s0
    goto label_0x6514f8;                                        // 0x00651450: b 0x6514f8
    /* nop */                                                   // 0x00651454: nop 
label_0x651458:
    v0 = a1 + 1;                                                // 0x00651458: addiu $v0, $a1, 1
    a0 = s0;                                                    // 0x0065145c: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x00651460: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00651464: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x00651468: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0065146c: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00651470: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00651474: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x00651478: jal 0x5a4bf0
    a1 = 0x307b;                                                // 0x0065147c: addiu $a1, $zero, 0x307b
    goto label_0x6514f8;                                        // 0x00651480: b 0x6514f8
    /* nop */                                                   // 0x00651484: nop 
label_0x651488:
    v0 = 0x3f80 << 16;                                          // 0x00651488: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0065148c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00651490: jal 0x55eb00
    a0 = s0;                                                    // 0x00651494: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00651498: dsll32 $v1, $v0, 0x18
    a1 = 1;                                                     // 0x0065149c: addiu $a1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006514a0: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x6514f8;                          // 0x006514a4: bne $v1, $a1, 0x6514f8
    /* nop */                                                   // 0x006514a8: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x006514ac: sb $zero, 0x54b($s0)
    v0 = -2;                                                    // 0x006514b0: addiu $v0, $zero, -2
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x006514b4: lh $v1, 0x544($s0)
    a0 = s0;                                                    // 0x006514b8: move $a0, $s0
    v0 = v1 & v0;                                               // 0x006514bc: and $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x544) = v0;                            // 0x006514c0: sh $v0, 0x544($s0)
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x006514c4: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006514c8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006514cc: sb $a1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006514d0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006514d4: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x006514d8: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006514dc: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006514e0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006514e4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006514e8: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006514ec: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006514f0: jal 0x55efb0
    a0 = s0;                                                    // 0x006514f4: move $a0, $s0
label_0x6514f8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006514f8: ld $ra, 0x10($sp)
label_0x6514fc:
    s0 = *(vec128_t*)(sp);                                      // 0x006514fc: lq $s0, 0($sp)
    return;                                                     // 0x00651500: jr $ra
    sp = sp + 0x20;                                             // 0x00651504: addiu $sp, $sp, 0x20
}