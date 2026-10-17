void func_0064fa50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0064fa50: addiu $sp, $sp, -0x40
    v1 = 0x72 << 16;                                            // 0x0064fa54: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0064fa58: sd $ra, 0x30($sp)
    v0 = 0x72 << 16;                                            // 0x0064fa5c: lui $v0, 0x72
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0064fa60: sq $s2, 0x20($sp)
    v1 = 0x00726f95;  // v1 + 0x6f95                            // 0x0064fa64: addiu $v1, $v1, 0x6f95
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0064fa68: sq $s1, 0x10($sp)
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x0064fa6c: addiu $v0, $v0, 0x6f90
    *(vec128_t*)(sp) = s0;                                      // 0x0064fa70: sq $s0, 0($sp)
    a2 = *(uint16_t*)((a0) + 0xcb8);                            // 0x0064fa74: lhu $a2, 0xcb8($a0)
    a1 = a2 << 4;                                               // 0x0064fa78: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0064fa7c: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0064fa80: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x0064fa84: addu $v1, $v1, $a1
    v0 = v0 + a1;                                               // 0x0064fa88: addu $v0, $v0, $a1
    s1 = *(uint8_t*)(v1);                                       // 0x0064fa8c: lbu $s1, 0($v1)
    s0 = *(int32_t*)(v0);                                       // 0x0064fa90: lw $s0, 0($v0)
    func_0063b190();  // 63b190                                 // 0x0064fa94: jal 0x63b190
    s2 = a0;                                                    // 0x0064fa98: move $s2, $a0
    if (v0 == 0) goto label_0x64fafc;                           // 0x0064fa9c: beqz $v0, 0x64fafc
    /* nop */                                                   // 0x0064faa0: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0064faa4: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0064faa8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0064faac: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0064fab0: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0064fab4: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0064fab8: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0064fabc: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0064fac0: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0064fac4: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064fac8: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064facc: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064fad0: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0064fad4: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064fad8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064fadc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064fae0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064fae4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064fae8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064faec: jal 0x55efb0
    a0 = s2;                                                    // 0x0064faf0: move $a0, $s2
    goto label_0x64fca0;                                        // 0x0064faf4: b 0x64fca0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0064faf8: ld $ra, 0x30($sp)
label_0x64fafc:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0064fafc: lbu $a0, 0xa($s2)
    v1 = 2;                                                     // 0x0064fb00: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x64fbac;                          // 0x0064fb04: beq $a0, $v1, 0x64fbac
    a1 = 1;                                                     // 0x0064fb08: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x64fb44;                          // 0x0064fb0c: beq $a0, $a1, 0x64fb44
    /* nop */                                                   // 0x0064fb10: nop 
    if (a0 == 0) goto label_0x64fb24;                           // 0x0064fb14: beqz $a0, 0x64fb24
    v1 = a0 + 1;                                                // 0x0064fb18: addiu $v1, $a0, 1
    goto label_0x64fc9c;                                        // 0x0064fb1c: b 0x64fc9c
    /* nop */                                                   // 0x0064fb20: nop 
label_0x64fb24:
    v0 = 0x80;                                                  // 0x0064fb24: addiu $v0, $zero, 0x80
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064fb28: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x0064fb2c: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0064fb30: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x0064fb34: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x0064fb38: sb $a1, 0xd14($s2)
    v0 = 0x3f80 << 16;                                          // 0x0064fb3c: lui $v0, 0x3f80
    *(uint32_t*)((s2) + 0xbc0) = v0;                            // 0x0064fb40: sw $v0, 0xbc0($s2)
label_0x64fb44:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0064fb44: lbu $v1, 0xa($s2)
    v0 = s0 & 2;                                                // 0x0064fb48: andi $v0, $s0, 2
    v1 = v1 + 1;                                                // 0x0064fb4c: addiu $v1, $v1, 1
    if (v0 == 0) goto label_0x64fb6c;                           // 0x0064fb50: beqz $v0, 0x64fb6c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064fb54: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x0064fb58: move $a0, $s2
    func_005a7050();  // 5a7050                                 // 0x0064fb5c: jal 0x5a7050
    a1 = 1;                                                     // 0x0064fb60: addiu $a1, $zero, 1
    goto label_0x64fc9c;                                        // 0x0064fb64: b 0x64fc9c
    /* nop */                                                   // 0x0064fb68: nop 
label_0x64fb6c:
    v1 = s1 & 0xffff;                                           // 0x0064fb6c: andi $v1, $s1, 0xffff
    v0 = 0x73 << 16;                                            // 0x0064fb70: lui $v0, 0x73
    a0 = v1 << 5;                                               // 0x0064fb74: sll $a0, $v1, 5
    v0 = 0x00732864;  // v0 + 0x2864                            // 0x0064fb78: addiu $v0, $v0, 0x2864
    v1 = *(uint8_t*)((s2) + 0xbe5);                             // 0x0064fb7c: lbu $v1, 0xbe5($s2)
    a1 = v0 + a0;                                               // 0x0064fb80: addu $a1, $v0, $a0
    v0 = 0x4080 << 16;                                          // 0x0064fb84: lui $v0, 0x4080
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064fb88: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064fb8c: mtc1 $zero, $f12
    v0 = v1 << 1;                                               // 0x0064fb90: sll $v0, $v1, 1
    v0 = v0 + a1;                                               // 0x0064fb94: addu $v0, $v0, $a1
    a1 = *(int16_t*)(v0);                                       // 0x0064fb98: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x0064fb9c: jal 0x5a4bf0
    a0 = s2;                                                    // 0x0064fba0: move $a0, $s2
    goto label_0x64fc9c;                                        // 0x0064fba4: b 0x64fc9c
    /* nop */                                                   // 0x0064fba8: nop 
label_0x64fbac:
    v0 = s0 & 2;                                                // 0x0064fbac: andi $v0, $s0, 2
    if (v0 == 0) goto label_0x64fc2c;                           // 0x0064fbb0: beqz $v0, 0x64fc2c
    /* nop */                                                   // 0x0064fbb4: nop 
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064fbb8: lwc1 $f12, 0xbc0($s2)
    func_005a7530();  // 5a7530                                 // 0x0064fbbc: jal 0x5a7530
    a0 = s2;                                                    // 0x0064fbc0: move $a0, $s2
    v1 = v0 & 0xff;                                             // 0x0064fbc4: andi $v1, $v0, 0xff
    if (v1 <= 0) goto label_0x64fc9c;                           // 0x0064fbc8: blez $v1, 0x64fc9c
    at = 0x49 << 16;                                            // 0x0064fbcc: lui $at, 0x49
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0064fbd0: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064fbd4: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64fc08;                          // 0x0064fbd8: bne $v1, $v0, 0x64fc08
    v1 = 2;                                                     // 0x0064fbdc: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x0064fbe0: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x0064fbe4: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0064fbe8: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0064fbec: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0064fbf0: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0064fbf4: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064fbf8: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064fbfc: sb $zero, 0xb($s2)
    goto label_0x64fc9c;                                        // 0x0064fc00: b 0x64fc9c
    /* nop */                                                   // 0x0064fc04: nop 
label_0x64fc08:
    v0 = 1;                                                     // 0x0064fc08: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0064fc0c: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0064fc10: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0064fc14: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0064fc18: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064fc1c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064fc20: sb $zero, 0xb($s2)
    goto label_0x64fc9c;                                        // 0x0064fc24: b 0x64fc9c
    /* nop */                                                   // 0x0064fc28: nop 
label_0x64fc2c:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064fc2c: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064fc30: jal 0x55eb00
    a0 = s2;                                                    // 0x0064fc34: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064fc38: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064fc3c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x64fc9c;                           // 0x0064fc40: blez $v1, 0x64fc9c
    at = 0x49 << 16;                                            // 0x0064fc44: lui $at, 0x49
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0064fc48: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064fc4c: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64fc80;                          // 0x0064fc50: bne $v1, $v0, 0x64fc80
    v1 = 2;                                                     // 0x0064fc54: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x0064fc58: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x0064fc5c: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0064fc60: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0064fc64: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0064fc68: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0064fc6c: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064fc70: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064fc74: sb $zero, 0xb($s2)
    goto label_0x64fc9c;                                        // 0x0064fc78: b 0x64fc9c
    /* nop */                                                   // 0x0064fc7c: nop 
label_0x64fc80:
    v0 = 1;                                                     // 0x0064fc80: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0064fc84: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0064fc88: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0064fc8c: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0064fc90: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064fc94: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064fc98: sb $zero, 0xb($s2)
label_0x64fc9c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0064fc9c: ld $ra, 0x30($sp)
label_0x64fca0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0064fca0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0064fca4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0064fca8: lq $s0, 0($sp)
    return;                                                     // 0x0064fcac: jr $ra
    sp = sp + 0x40;                                             // 0x0064fcb0: addiu $sp, $sp, 0x40
}