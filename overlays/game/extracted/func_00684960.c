void func_00684960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00684960: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00684964: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00684968: sd $ra, 0x10($sp)
    a3 = 1;                                                     // 0x0068496c: addiu $a3, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00684970: sq $s0, 0($sp)
    a1 = 3;                                                     // 0x00684974: addiu $a1, $zero, 3
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00684978: sh $v1, 0x546($a0)
    v1 = 0xff;                                                  // 0x0068497c: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x00684980: sb $a3, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00684984: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00684988: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x0068498c: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00684990: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00684994: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x00684998: ori $v1, $v1, 8
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0068499c: sw $v1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006849a0: lbu $a2, 0xa($a0)
    if (a2 == a1) goto label_0x684b00;                          // 0x006849a4: beq $a2, $a1, 0x684b00
    s0 = a0;                                                    // 0x006849a8: move $s0, $a0
    v1 = 2;                                                     // 0x006849ac: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x684abc;                          // 0x006849b0: beq $a2, $v1, 0x684abc
    /* nop */                                                   // 0x006849b4: nop 
    if (a2 == a3) goto label_0x684a80;                          // 0x006849b8: beq $a2, $a3, 0x684a80
    /* nop */                                                   // 0x006849bc: nop 
    if (a2 == 0) goto label_0x6849d0;                           // 0x006849c0: beqz $a2, 0x6849d0
    /* nop */                                                   // 0x006849c4: nop 
    goto label_0x684b30;                                        // 0x006849c8: b 0x684b30
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006849cc: ld $ra, 0x10($sp)
label_0x6849d0:
    v0 = a2 + 1;                                                // 0x006849d0: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006849d4: sb $v0, 0xa($s0)
    func_005b1f90();  // 5b1f90                                 // 0x006849d8: jal 0x5b1f90
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x006849dc: sb $a3, 1($s0)
    a0 = s0;                                                    // 0x006849e0: move $a0, $s0
    func_00687ca0();  // 687ca0                                 // 0x006849e4: jal 0x687ca0
    a1 = 1;                                                     // 0x006849e8: addiu $a1, $zero, 1
    at = 0x31 << 16;                                            // 0x006849ec: lui $at, 0x31
    v1 = 1;                                                     // 0x006849f0: addiu $v1, $zero, 1
    v0 = g_003137ba;  // Global at 0x003137ba                   // 0x006849f4: lhu $v0, 0x37ba($at)
    if (v0 != v1) goto label_0x684a38;                          // 0x006849f8: bne $v0, $v1, 0x684a38
    at = 0x31 << 16;                                            // 0x006849fc: lui $at, 0x31
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x00684a00: lhu $v0, 0x37bc($at)
    if (v0 != v1) goto label_0x684a38;                          // 0x00684a04: bne $v0, $v1, 0x684a38
    /* nop */                                                   // 0x00684a08: nop 
    at = 0x31 << 16;                                            // 0x00684a0c: lui $at, 0x31
    v0 = g_003137be;  // Global at 0x003137be                   // 0x00684a10: lhu $v0, 0x37be($at)
    if (v0 != v1) goto label_0x684a38;                          // 0x00684a14: bne $v0, $v1, 0x684a38
    v0 = 2;                                                     // 0x00684a18: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x00684a1c: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00684a20: sb $v0, 0xa($s0)
    a1 = 3;                                                     // 0x00684a24: addiu $a1, $zero, 3
    func_00686c00();  // 686c00                                 // 0x00684a28: jal 0x686c00
    a2 = 0;                                                     // 0x00684a2c: move $a2, $zero
    goto label_0x684a70;                                        // 0x00684a30: b 0x684a70
    a0 = s0;                                                    // 0x00684a34: move $a0, $s0
label_0x684a38:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00684a38: lbu $v0, -0x5f20($gp)
    v1 = 0xb4;                                                  // 0x00684a3c: addiu $v1, $zero, 0xb4
    a0 = s0;                                                    // 0x00684a40: move $a0, $s0
    a1 = 3;                                                     // 0x00684a44: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x00684a48: move $a2, $zero
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00684a4c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00684a50: nop 
    /* nop */                                                   // 0x00684a54: nop 
    v0 = lo;                                                    // 0x00684a58: mflo $v0
    func_00686c00();  // 686c00                                 // 0x00684a5c: jal 0x686c00
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00684a60: sh $v0, 0xe($s0)
    func_0055efb0();  // 55efb0                                 // 0x00684a64: jal 0x55efb0
    a0 = s0;                                                    // 0x00684a68: move $a0, $s0
    a0 = s0;                                                    // 0x00684a6c: move $a0, $s0
label_0x684a70:
    func_00688060();  // 688060                                 // 0x00684a70: jal 0x688060
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x00684a74: sb $zero, 0xc55($s0)
    goto label_0x684b2c;                                        // 0x00684a78: b 0x684b2c
    /* nop */                                                   // 0x00684a7c: nop 
label_0x684a80:
    v0 = 0x3f80 << 16;                                          // 0x00684a80: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00684a84: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00684a88: jal 0x55eb00
    /* nop */                                                   // 0x00684a8c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00684a90: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00684a94: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00684a98: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00684a9c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00684aa0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x684b2c;                            // 0x00684aa4: bgtz $v1, 0x684b2c
    a0 = s0;                                                    // 0x00684aa8: move $a0, $s0
    func_00684c50();  // 684c50                                 // 0x00684aac: jal 0x684c50
    /* nop */                                                   // 0x00684ab0: nop 
    goto label_0x684b2c;                                        // 0x00684ab4: b 0x684b2c
    /* nop */                                                   // 0x00684ab8: nop 
label_0x684abc:
    v0 = 0x3f80 << 16;                                          // 0x00684abc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00684ac0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00684ac4: jal 0x55eb00
    /* nop */                                                   // 0x00684ac8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00684acc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00684ad0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x684b2c;                           // 0x00684ad4: blez $v1, 0x684b2c
    /* nop */                                                   // 0x00684ad8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00684adc: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00684ae0: move $a0, $s0
    a1 = 0x37;                                                  // 0x00684ae4: addiu $a1, $zero, 0x37
    a2 = 0;                                                     // 0x00684ae8: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00684aec: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00684af0: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00684af4: sb $v0, 0xa($s0)
    goto label_0x684b2c;                                        // 0x00684af8: b 0x684b2c
    /* nop */                                                   // 0x00684afc: nop 
label_0x684b00:
    v0 = 0x3f80 << 16;                                          // 0x00684b00: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00684b04: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00684b08: jal 0x55eb00
    /* nop */                                                   // 0x00684b0c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00684b10: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00684b14: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x684b2c;                           // 0x00684b18: blez $v1, 0x684b2c
    a0 = s0;                                                    // 0x00684b1c: move $a0, $s0
    a1 = 4;                                                     // 0x00684b20: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x00684b24: jal 0x685980
    a2 = 0xc;                                                   // 0x00684b28: addiu $a2, $zero, 0xc
label_0x684b2c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684b2c: ld $ra, 0x10($sp)
label_0x684b30:
    s0 = *(vec128_t*)(sp);                                      // 0x00684b30: lq $s0, 0($sp)
    return;                                                     // 0x00684b34: jr $ra
    sp = sp + 0x20;                                             // 0x00684b38: addiu $sp, $sp, 0x20
}