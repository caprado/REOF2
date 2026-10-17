void func_0069dbc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069dbc0: addiu $sp, $sp, -0x20
    a2 = 0xff;                                                  // 0x0069dbc4: addiu $a2, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069dbc8: sd $ra, 0x10($sp)
    v1 = 3;                                                     // 0x0069dbcc: addiu $v1, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x0069dbd0: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0069dbd4: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x0069dbd8: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0069dbdc: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x0069dbe0: sb $a2, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0x115);                             // 0x0069dbe4: lbu $a1, 0x115($a0)
    a1 = a1 | 1;                                                // 0x0069dbe8: ori $a1, $a1, 1
    *(uint8_t*)((a0) + 0x115) = a1;                             // 0x0069dbec: sb $a1, 0x115($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0069dbf0: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0069dbf4: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0069dbf8: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069dbfc: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x69dd4c;                          // 0x0069dc00: beq $a1, $v1, 0x69dd4c
    s0 = a0;                                                    // 0x0069dc04: move $s0, $a0
    v1 = 2;                                                     // 0x0069dc08: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x69dcf0;                          // 0x0069dc0c: beq $a1, $v1, 0x69dcf0
    v1 = 1;                                                     // 0x0069dc10: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x69dca0;                          // 0x0069dc14: beq $a1, $v1, 0x69dca0
    /* nop */                                                   // 0x0069dc18: nop 
    if (a1 == a2) goto label_0x69dc3c;                          // 0x0069dc1c: beq $a1, $a2, 0x69dc3c
    /* nop */                                                   // 0x0069dc20: nop 
    if (a1 == 0) goto label_0x69dc34;                           // 0x0069dc24: beqz $a1, 0x69dc34
    /* nop */                                                   // 0x0069dc28: nop 
    goto label_0x69dd78;                                        // 0x0069dc2c: b 0x69dd78
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069dc30: ld $ra, 0x10($sp)
label_0x69dc34:
    func_00615060();  // 615060                                 // 0x0069dc34: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0069dc38: lbu $a1, 3($s0)
label_0x69dc3c:
    func_0055eff0();  // 55eff0                                 // 0x0069dc3c: jal 0x55eff0
    a0 = s0;                                                    // 0x0069dc40: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x0069dc44: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069dc48: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069dc4c: mtc1 $zero, $f12
    a1 = 0x1a;                                                  // 0x0069dc50: addiu $a1, $zero, 0x1a
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069dc54: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069dc58: jal 0x69f480
    a2 = 0;                                                     // 0x0069dc5c: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x0069dc60: jal 0x55ef80
    a0 = s0;                                                    // 0x0069dc64: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x0069dc68: lbu $a1, 0xc47($s0)
    func_00611330();  // 611330                                 // 0x0069dc6c: jal 0x611330
    a0 = s0;                                                    // 0x0069dc70: move $a0, $s0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x0069dc74: sh $v0, 0x10($s0)
    v1 = 0xff;                                                  // 0x0069dc78: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069dc7c: lbu $a0, 0xa($s0)
    if (a0 != v1) goto label_0x69dc94;                          // 0x0069dc80: bne $a0, $v1, 0x69dc94
    v1 = 1;                                                     // 0x0069dc84: addiu $v1, $zero, 1
    v1 = 0x3e;                                                  // 0x0069dc88: addiu $v1, $zero, 0x3e
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0069dc8c: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x0069dc90: addiu $v1, $zero, 1
label_0x69dc94:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069dc94: sb $v1, 0xa($s0)
    goto label_0x69dd74;                                        // 0x0069dc98: b 0x69dd74
    *(uint16_t*)((s0) + 0xd7e) = 0;                             // 0x0069dc9c: sh $zero, 0xd7e($s0)
label_0x69dca0:
    v0 = 0x3f80 << 16;                                          // 0x0069dca0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069dca4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069dca8: jal 0x55eb00
    /* nop */                                                   // 0x0069dcac: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x0069dcb0: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x0069dcb4: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x69dd74;                           // 0x0069dcb8: beqz $v1, 0x69dd74
    /* nop */                                                   // 0x0069dcbc: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069dcc0: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0069dcc4: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069dcc8: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0069dccc: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069dcd0: mtc1 $zero, $f12
    a1 = 0x17;                                                  // 0x0069dcd4: addiu $a1, $zero, 0x17
    a2 = 0;                                                     // 0x0069dcd8: move $a2, $zero
    v0 = v1 + 1;                                                // 0x0069dcdc: addiu $v0, $v1, 1
    func_0069f480();  // 69f480                                 // 0x0069dce0: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069dce4: sb $v0, 0xa($s0)
    goto label_0x69dd74;                                        // 0x0069dce8: b 0x69dd74
    /* nop */                                                   // 0x0069dcec: nop 
label_0x69dcf0:
    v0 = 0x3f80 << 16;                                          // 0x0069dcf0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069dcf4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069dcf8: jal 0x55eb00
    /* nop */                                                   // 0x0069dcfc: nop 
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x0069dd00: lh $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x0069dd04: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x0069dd08: sh $v1, 0x10($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069dd0c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069dd10: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69dd74;                            // 0x0069dd14: bgtz $v1, 0x69dd74
    /* nop */                                                   // 0x0069dd18: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069dd1c: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0069dd20: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069dd24: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0069dd28: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069dd2c: mtc1 $zero, $f12
    a1 = 0x18;                                                  // 0x0069dd30: addiu $a1, $zero, 0x18
    a2 = 0;                                                     // 0x0069dd34: move $a2, $zero
    v0 = v1 + 1;                                                // 0x0069dd38: addiu $v0, $v1, 1
    func_0069f480();  // 69f480                                 // 0x0069dd3c: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069dd40: sb $v0, 0xa($s0)
    goto label_0x69dd74;                                        // 0x0069dd44: b 0x69dd74
    /* nop */                                                   // 0x0069dd48: nop 
label_0x69dd4c:
    v0 = 0x3f80 << 16;                                          // 0x0069dd4c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069dd50: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069dd54: jal 0x55eb00
    /* nop */                                                   // 0x0069dd58: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x0069dd5c: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x0069dd60: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x69dd74;                           // 0x0069dd64: beqz $v1, 0x69dd74
    a0 = s0;                                                    // 0x0069dd68: move $a0, $s0
    func_0069e9e0();  // 69e9e0                                 // 0x0069dd6c: jal 0x69e9e0
    a1 = 0;                                                     // 0x0069dd70: move $a1, $zero
label_0x69dd74:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069dd74: ld $ra, 0x10($sp)
label_0x69dd78:
    s0 = *(vec128_t*)(sp);                                      // 0x0069dd78: lq $s0, 0($sp)
    return;                                                     // 0x0069dd7c: jr $ra
    sp = sp + 0x20;                                             // 0x0069dd80: addiu $sp, $sp, 0x20
}