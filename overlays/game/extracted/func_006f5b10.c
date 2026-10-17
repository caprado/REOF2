void func_006f5b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f5b10: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x006f5b14: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f5b18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f5b1c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f5b20: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6f5bf4;                          // 0x006f5b24: beq $a1, $v1, 0x6f5bf4
    s0 = a0;                                                    // 0x006f5b28: move $s0, $a0
    v1 = 2;                                                     // 0x006f5b2c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6f5bb0;                          // 0x006f5b30: beq $a1, $v1, 0x6f5bb0
    v1 = 1;                                                     // 0x006f5b34: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6f5b6c;                          // 0x006f5b38: beq $a1, $v1, 0x6f5b6c
    /* nop */                                                   // 0x006f5b3c: nop 
    if (a1 == 0) goto label_0x6f5b50;                           // 0x006f5b40: beqz $a1, 0x6f5b50
    /* nop */                                                   // 0x006f5b44: nop 
    goto label_0x6f5c44;                                        // 0x006f5b48: b 0x6f5c44
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f5b4c: ld $ra, 0x10($sp)
label_0x6f5b50:
    v0 = a1 + 1;                                                // 0x006f5b50: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5b54: mtc1 $zero, $f12
    a1 = 0x18;                                                  // 0x006f5b58: addiu $a1, $zero, 0x18
    func_006f7500();  // 6f7500                                 // 0x006f5b5c: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f5b60: sb $v0, 0xa($s0)
    goto label_0x6f5c40;                                        // 0x006f5b64: b 0x6f5c40
    /* nop */                                                   // 0x006f5b68: nop 
label_0x6f5b6c:
    v0 = 0x3f80 << 16;                                          // 0x006f5b6c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f5b70: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f5b74: jal 0x55eb00
    /* nop */                                                   // 0x006f5b78: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f5b7c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f5b80: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6f5c40;                           // 0x006f5b84: blez $v1, 0x6f5c40
    /* nop */                                                   // 0x006f5b88: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f5b8c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5b90: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f5b94: move $a0, $s0
    a1 = 0x14;                                                  // 0x006f5b98: addiu $a1, $zero, 0x14
    v0 = v0 + 1;                                                // 0x006f5b9c: addiu $v0, $v0, 1
    func_006f7500();  // 6f7500                                 // 0x006f5ba0: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f5ba4: sb $v0, 0xa($s0)
    goto label_0x6f5c40;                                        // 0x006f5ba8: b 0x6f5c40
    /* nop */                                                   // 0x006f5bac: nop 
label_0x6f5bb0:
    v0 = 0x3f80 << 16;                                          // 0x006f5bb0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f5bb4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f5bb8: jal 0x55eb00
    /* nop */                                                   // 0x006f5bbc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f5bc0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f5bc4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6f5c40;                           // 0x006f5bc8: blez $v1, 0x6f5c40
    /* nop */                                                   // 0x006f5bcc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f5bd0: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5bd4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f5bd8: move $a0, $s0
    a1 = 0x16;                                                  // 0x006f5bdc: addiu $a1, $zero, 0x16
    v0 = v0 + 1;                                                // 0x006f5be0: addiu $v0, $v0, 1
    func_006f7500();  // 6f7500                                 // 0x006f5be4: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f5be8: sb $v0, 0xa($s0)
    goto label_0x6f5c40;                                        // 0x006f5bec: b 0x6f5c40
    /* nop */                                                   // 0x006f5bf0: nop 
label_0x6f5bf4:
    v0 = 0x3f80 << 16;                                          // 0x006f5bf4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f5bf8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f5bfc: jal 0x55eb00
    /* nop */                                                   // 0x006f5c00: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f5c04: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f5c08: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6f5c40;                           // 0x006f5c0c: blez $v1, 0x6f5c40
    /* nop */                                                   // 0x006f5c10: nop 
    v0 = 0x41a0 << 16;                                          // 0x006f5c14: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x006f5c18: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f5c1c: mtc1 $v0, $f12
    func_006f7500();  // 6f7500                                 // 0x006f5c20: jal 0x6f7500
    a1 = 7;                                                     // 0x006f5c24: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x006f5c28: jal 0x55efb0
    a0 = s0;                                                    // 0x006f5c2c: move $a0, $s0
    a0 = s0;                                                    // 0x006f5c30: move $a0, $s0
    a1 = 1;                                                     // 0x006f5c34: addiu $a1, $zero, 1
    func_006f7030();  // 6f7030                                 // 0x006f5c38: jal 0x6f7030
    a2 = 8;                                                     // 0x006f5c3c: addiu $a2, $zero, 8
label_0x6f5c40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f5c40: ld $ra, 0x10($sp)
label_0x6f5c44:
    s0 = *(vec128_t*)(sp);                                      // 0x006f5c44: lq $s0, 0($sp)
    return;                                                     // 0x006f5c48: jr $ra
    sp = sp + 0x20;                                             // 0x006f5c4c: addiu $sp, $sp, 0x20
}