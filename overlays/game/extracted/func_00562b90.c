void func_00562b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00562b90: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x00562b94: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00562b98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00562b9c: sq $s0, 0($sp)
    v1 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x00562ba0: lw $v1, -0x603c($gp)
    v1 = *(uint8_t*)((v1) + 8);                                 // 0x00562ba4: lbu $v1, 8($v1)
    if (v1 != v0) goto label_0x562bc0;                          // 0x00562ba8: bne $v1, $v0, 0x562bc0
    s0 = a0;                                                    // 0x00562bac: move $s0, $a0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00562bb0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00562bb4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00562bb8: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00562bbc: sb $zero, 0xb($s0)
label_0x562bc0:
    func_005633d0();  // 5633d0                                 // 0x00562bc0: jal 0x5633d0
    a0 = s0;                                                    // 0x00562bc4: move $a0, $s0
    v0 = v0 & 0xff;                                             // 0x00562bc8: andi $v0, $v0, 0xff
    a1 = 5;                                                     // 0x00562bcc: addiu $a1, $zero, 5
    if (v0 == a1) goto label_0x562cd0;                          // 0x00562bd0: beq $v0, $a1, 0x562cd0
    /* nop */                                                   // 0x00562bd4: nop 
    a1 = 4;                                                     // 0x00562bd8: addiu $a1, $zero, 4
    if (v0 == a1) goto label_0x562ca0;                          // 0x00562bdc: beq $v0, $a1, 0x562ca0
    /* nop */                                                   // 0x00562be0: nop 
    a1 = 3;                                                     // 0x00562be4: addiu $a1, $zero, 3
    if (v0 == a1) goto label_0x562c70;                          // 0x00562be8: beq $v0, $a1, 0x562c70
    /* nop */                                                   // 0x00562bec: nop 
    a1 = 2;                                                     // 0x00562bf0: addiu $a1, $zero, 2
    if (v0 == a1) goto label_0x562c40;                          // 0x00562bf4: beq $v0, $a1, 0x562c40
    /* nop */                                                   // 0x00562bf8: nop 
    if (v0 == 0) goto label_0x562c0c;                           // 0x00562bfc: beqz $v0, 0x562c0c
    /* nop */                                                   // 0x00562c00: nop 
    goto label_0x562d04;                                        // 0x00562c04: b 0x562d04
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00562c08: lbu $a1, 0xbb9($s0)
label_0x562c0c:
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00562c0c: lhu $v1, 0x1f2($s0)
    v0 = 0x64;                                                  // 0x00562c10: addiu $v0, $zero, 0x64
    if (v1 == v0) goto label_0x562d00;                          // 0x00562c14: beq $v1, $v0, 0x562d00
    /* nop */                                                   // 0x00562c18: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00562c1c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00562c20: move $a0, $s0
    a1 = 0;                                                     // 0x00562c24: move $a1, $zero
    func_00611190();  // 611190                                 // 0x00562c28: jal 0x611190
    a2 = 0xa;                                                   // 0x00562c2c: addiu $a2, $zero, 0xa
    func_0055efb0();  // 55efb0                                 // 0x00562c30: jal 0x55efb0
    a0 = s0;                                                    // 0x00562c34: move $a0, $s0
    goto label_0x562d2c;                                        // 0x00562c38: b 0x562d2c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00562c3c: ld $ra, 0x10($sp)
label_0x562c40:
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00562c40: lhu $v1, 0x1f2($s0)
    v0 = 0x71;                                                  // 0x00562c44: addiu $v0, $zero, 0x71
    if (v1 == v0) goto label_0x562d00;                          // 0x00562c48: beq $v1, $v0, 0x562d00
    /* nop */                                                   // 0x00562c4c: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00562c50: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00562c54: move $a0, $s0
    func_00611190();  // 611190                                 // 0x00562c58: jal 0x611190
    a2 = 0xa;                                                   // 0x00562c5c: addiu $a2, $zero, 0xa
    func_0055efb0();  // 55efb0                                 // 0x00562c60: jal 0x55efb0
    a0 = s0;                                                    // 0x00562c64: move $a0, $s0
    goto label_0x562d28;                                        // 0x00562c68: b 0x562d28
    /* nop */                                                   // 0x00562c6c: nop 
label_0x562c70:
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00562c70: lhu $v1, 0x1f2($s0)
    v0 = 0x6f;                                                  // 0x00562c74: addiu $v0, $zero, 0x6f
    if (v1 == v0) goto label_0x562d00;                          // 0x00562c78: beq $v1, $v0, 0x562d00
    /* nop */                                                   // 0x00562c7c: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00562c80: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00562c84: move $a0, $s0
    func_00611190();  // 611190                                 // 0x00562c88: jal 0x611190
    a2 = 0xa;                                                   // 0x00562c8c: addiu $a2, $zero, 0xa
    func_0055efb0();  // 55efb0                                 // 0x00562c90: jal 0x55efb0
    a0 = s0;                                                    // 0x00562c94: move $a0, $s0
    goto label_0x562d28;                                        // 0x00562c98: b 0x562d28
    /* nop */                                                   // 0x00562c9c: nop 
label_0x562ca0:
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00562ca0: lhu $v1, 0x1f2($s0)
    v0 = 0x70;                                                  // 0x00562ca4: addiu $v0, $zero, 0x70
    if (v1 == v0) goto label_0x562d00;                          // 0x00562ca8: beq $v1, $v0, 0x562d00
    /* nop */                                                   // 0x00562cac: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00562cb0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00562cb4: move $a0, $s0
    func_00611190();  // 611190                                 // 0x00562cb8: jal 0x611190
    a2 = 0;                                                     // 0x00562cbc: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00562cc0: jal 0x55efb0
    a0 = s0;                                                    // 0x00562cc4: move $a0, $s0
    goto label_0x562d28;                                        // 0x00562cc8: b 0x562d28
    /* nop */                                                   // 0x00562ccc: nop 
label_0x562cd0:
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00562cd0: lhu $v1, 0x1f2($s0)
    v0 = 0x72;                                                  // 0x00562cd4: addiu $v0, $zero, 0x72
    if (v1 == v0) goto label_0x562d00;                          // 0x00562cd8: beq $v1, $v0, 0x562d00
    /* nop */                                                   // 0x00562cdc: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00562ce0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00562ce4: move $a0, $s0
    func_00611190();  // 611190                                 // 0x00562ce8: jal 0x611190
    a2 = 0;                                                     // 0x00562cec: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00562cf0: jal 0x55efb0
    a0 = s0;                                                    // 0x00562cf4: move $a0, $s0
    goto label_0x562d28;                                        // 0x00562cf8: b 0x562d28
    /* nop */                                                   // 0x00562cfc: nop 
label_0x562d00:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00562d00: lbu $a1, 0xbb9($s0)
label_0x562d04:
    v0 = 0x73 << 16;                                            // 0x00562d04: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00562d08: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00562d0c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00562d10: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00562d14: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00562d18: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00562d1c: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00562d20: jal 0x55eb00
    a0 = s0;                                                    // 0x00562d24: move $a0, $s0
label_0x562d28:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00562d28: ld $ra, 0x10($sp)
label_0x562d2c:
    s0 = *(vec128_t*)(sp);                                      // 0x00562d2c: lq $s0, 0($sp)
    return;                                                     // 0x00562d30: jr $ra
    sp = sp + 0x20;                                             // 0x00562d34: addiu $sp, $sp, 0x20
}