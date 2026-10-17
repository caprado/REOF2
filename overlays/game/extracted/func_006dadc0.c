void func_006dadc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006dadc0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006dadc4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006dadc8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006dadcc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x115);                             // 0x006dadd0: lbu $a1, 0x115($a0)
    a1 = a1 | 1;                                                // 0x006dadd4: ori $a1, $a1, 1
    *(uint8_t*)((a0) + 0x115) = a1;                             // 0x006dadd8: sb $a1, 0x115($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006daddc: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6daeb4;                          // 0x006dade0: beq $a1, $v1, 0x6daeb4
    s0 = a0;                                                    // 0x006dade4: move $s0, $a0
    v1 = 0xff;                                                  // 0x006dade8: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6dae04;                          // 0x006dadec: beq $a1, $v1, 0x6dae04
    /* nop */                                                   // 0x006dadf0: nop 
    if (a1 == 0) goto label_0x6dae04;                           // 0x006dadf4: beqz $a1, 0x6dae04
    /* nop */                                                   // 0x006dadf8: nop 
    goto label_0x6daf30;                                        // 0x006dadfc: b 0x6daf30
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dae00: ld $ra, 0x10($sp)
label_0x6dae04:
    v0 = 1;                                                     // 0x006dae04: addiu $v0, $zero, 1
    a0 = s0 + 0x38;                                             // 0x006dae08: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dae0c: sb $v0, 0xa($s0)
    func_00349ed0();  // 349ed0                                 // 0x006dae10: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x006dae14: addiu $a1, $s0, 0xc60
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x006dae18: lhu $v1, 0x92($s0)
    a0 = v0 & 0xffff;                                           // 0x006dae1c: andi $a0, $v0, 0xffff
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x006dae20: sltu $at, $a0, $v1
    if (at == 0) goto label_0x6dae34;                           // 0x006dae24: beqz $at, 0x6dae34
    /* nop */                                                   // 0x006dae28: nop 
    v0 = 1 << 16;                                               // 0x006dae2c: lui $v0, 1
    a0 = a0 + v0;                                               // 0x006dae30: addu $a0, $a0, $v0
label_0x6dae34:
    a0 = a0 - v1;                                               // 0x006dae34: subu $a0, $a0, $v1
    at = 0 | 0x8001;                                            // 0x006dae38: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x006dae3c: sltu $at, $a0, $at
    if (at != 0) goto label_0x6dae80;                           // 0x006dae40: bnez $at, 0x6dae80
    /* nop */                                                   // 0x006dae44: nop 
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006dae48: lbu $a3, -0x5f20($gp)
    v0 = 0x4120 << 16;                                          // 0x006dae4c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dae50: mtc1 $v0, $f13
    v1 = 0xb6;                                                  // 0x006dae54: addiu $v1, $zero, 0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dae58: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006dae5c: move $a0, $s0
    a1 = 7;                                                     // 0x006dae60: addiu $a1, $zero, 7
    a2 = 0;                                                     // 0x006dae64: move $a2, $zero
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x006dae68: mult $v0, $a3, $v1
    v0 = -v0;                                                   // 0x006dae6c: negu $v0, $v0
    func_006ddbe0();  // 6ddbe0                                 // 0x006dae70: jal 0x6ddbe0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006dae74: sh $v0, 0x9a($s0)
    goto label_0x6daf2c;                                        // 0x006dae78: b 0x6daf2c
    /* nop */                                                   // 0x006dae7c: nop 
label_0x6dae80:
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006dae80: lbu $a3, -0x5f20($gp)
    v0 = 0x4120 << 16;                                          // 0x006dae84: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dae88: mtc1 $v0, $f13
    v1 = 0xb6;                                                  // 0x006dae8c: addiu $v1, $zero, 0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dae90: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006dae94: move $a0, $s0
    a1 = 8;                                                     // 0x006dae98: addiu $a1, $zero, 8
    a2 = 0;                                                     // 0x006dae9c: move $a2, $zero
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x006daea0: mult $v0, $a3, $v1
    func_006ddbe0();  // 6ddbe0                                 // 0x006daea4: jal 0x6ddbe0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006daea8: sh $v0, 0x9a($s0)
    goto label_0x6daf2c;                                        // 0x006daeac: b 0x6daf2c
    /* nop */                                                   // 0x006daeb0: nop 
label_0x6daeb4:
    v0 = 0x3f80 << 16;                                          // 0x006daeb4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006daeb8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006daebc: jal 0x55eb00
    /* nop */                                                   // 0x006daec0: nop 
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006daec4: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x006daec8: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x006daecc: lh $v0, 0x9a($s0)
    a1 = s0 + 0xc60;                                            // 0x006daed0: addiu $a1, $s0, 0xc60
    a2 = 0x71c;                                                 // 0x006daed4: addiu $a2, $zero, 0x71c
    v0 = v1 + v0;                                               // 0x006daed8: addu $v0, $v1, $v0
    func_00613cf0();  // 613cf0                                 // 0x006daedc: jal 0x613cf0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006daee0: sh $v0, 0x92($s0)
    if (v0 == 0) goto label_0x6daf2c;                           // 0x006daee4: beqz $v0, 0x6daf2c
    /* nop */                                                   // 0x006daee8: nop 
    a0 = 1;                                                     // 0x006daeec: addiu $a0, $zero, 1
    v1 = 0xc8;                                                  // 0x006daef0: addiu $v1, $zero, 0xc8
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006daef4: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006daef8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006daefc: sb $a0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006daf00: sb $zero, 0xb($s0)
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006daf04: lhu $a0, 0x1f2($s0)
    if (a0 == v1) goto label_0x6daf2c;                          // 0x006daf08: beq $a0, $v1, 0x6daf2c
    /* nop */                                                   // 0x006daf0c: nop 
    v0 = 0x4120 << 16;                                          // 0x006daf10: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006daf14: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006daf18: mtc1 $v0, $f13
    a1 = 3;                                                     // 0x006daf1c: addiu $a1, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006daf20: mtc1 $zero, $f12
    func_006ddbe0();  // 6ddbe0                                 // 0x006daf24: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006daf28: move $a2, $zero
label_0x6daf2c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006daf2c: ld $ra, 0x10($sp)
label_0x6daf30:
    s0 = *(vec128_t*)(sp);                                      // 0x006daf30: lq $s0, 0($sp)
    return;                                                     // 0x006daf34: jr $ra
    sp = sp + 0x20;                                             // 0x006daf38: addiu $sp, $sp, 0x20
}