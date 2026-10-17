void func_006a8cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a8cb0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x006a8cb4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a8cb8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a8cbc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a8cc0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a8de8;                          // 0x006a8cc4: beq $a1, $v1, 0x6a8de8
    s0 = a0;                                                    // 0x006a8cc8: move $s0, $a0
    v1 = 2;                                                     // 0x006a8ccc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6a8d88;                          // 0x006a8cd0: beq $a1, $v1, 0x6a8d88
    v1 = 1;                                                     // 0x006a8cd4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a8d0c;                          // 0x006a8cd8: beq $a1, $v1, 0x6a8d0c
    /* nop */                                                   // 0x006a8cdc: nop 
    if (a1 == 0) goto label_0x6a8cf0;                           // 0x006a8ce0: beqz $a1, 0x6a8cf0
    /* nop */                                                   // 0x006a8ce4: nop 
    goto label_0x6a8e7c;                                        // 0x006a8ce8: b 0x6a8e7c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a8cec: ld $ra, 0x10($sp)
label_0x6a8cf0:
    v0 = a1 + 1;                                                // 0x006a8cf0: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a8cf4: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x006a8cf8: addiu $a1, $zero, 4
    func_006aa920();  // 6aa920                                 // 0x006a8cfc: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a8d00: sb $v0, 0xa($s0)
    goto label_0x6a8e78;                                        // 0x006a8d04: b 0x6a8e78
    /* nop */                                                   // 0x006a8d08: nop 
label_0x6a8d0c:
    v0 = 0x3f80 << 16;                                          // 0x006a8d0c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8d10: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8d14: jal 0x55eb00
    /* nop */                                                   // 0x006a8d18: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a8d1c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a8d20: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a8e78;                           // 0x006a8d24: blez $v1, 0x6a8e78
    /* nop */                                                   // 0x006a8d28: nop 
    a2 = *(uint8_t*)((s0) + 0xa);                               // 0x006a8d2c: lbu $a2, 0xa($s0)
    v1 = 1;                                                     // 0x006a8d30: addiu $v1, $zero, 1
    v0 = 3;                                                     // 0x006a8d34: addiu $v0, $zero, 3
    a0 = s0;                                                    // 0x006a8d38: move $a0, $s0
    a1 = s0 + 0xd18;                                            // 0x006a8d3c: addiu $a1, $s0, 0xd18
    a2 = a2 + 1;                                                // 0x006a8d40: addiu $a2, $a2, 1
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x006a8d44: sb $a2, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006a8d48: sb $v1, 0xbbd($s0)
    func_0057c980();  // 57c980                                 // 0x006a8d4c: jal 0x57c980
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x006a8d50: sb $v0, 0xbbb($s0)
    v0 = 0x4190 << 16;                                          // 0x006a8d54: lui $v0, 0x4190
    v1 = 0xc0a0 << 16;                                          // 0x006a8d58: lui $v1, 0xc0a0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8d5c: mtc1 $v0, $f12
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x006a8d60: sw $v1, 0xd0($s0)
    a0 = s0;                                                    // 0x006a8d64: move $a0, $s0
    func_006aa920();  // 6aa920                                 // 0x006a8d68: jal 0x6aa920
    a1 = 0x10;                                                  // 0x006a8d6c: addiu $a1, $zero, 0x10
    func_0055efb0();  // 55efb0                                 // 0x006a8d70: jal 0x55efb0
    a0 = s0;                                                    // 0x006a8d74: move $a0, $s0
    func_006a8960();  // 6a8960                                 // 0x006a8d78: jal 0x6a8960
    a0 = s0;                                                    // 0x006a8d7c: move $a0, $s0
    goto label_0x6a8e78;                                        // 0x006a8d80: b 0x6a8e78
    /* nop */                                                   // 0x006a8d84: nop 
label_0x6a8d88:
    v0 = 0x3f80 << 16;                                          // 0x006a8d88: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8d8c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8d90: jal 0x55eb00
    /* nop */                                                   // 0x006a8d94: nop 
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a8d98: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006a8d9c: lwc1 $f0, 0x170($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006a8da0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6a8dd8;                         // 0x006a8da4: bc1f 0x6a8dd8
    a0 = s0;                                                    // 0x006a8da8: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a8dac: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a8db0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a8db4: move $a0, $s0
    a1 = 0x13;                                                  // 0x006a8db8: addiu $a1, $zero, 0x13
    v0 = v0 + 1;                                                // 0x006a8dbc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a8dc0: sb $v0, 0xa($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006a8dc4: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a8dc8: swc1 $f0, 0x3c($s0)
    func_006aa920();  // 6aa920                                 // 0x006a8dcc: jal 0x6aa920
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006a8dd0: sb $zero, 0xbbb($s0)
    a0 = s0;                                                    // 0x006a8dd4: move $a0, $s0
label_0x6a8dd8:
    func_006a89e0();  // 6a89e0                                 // 0x006a8dd8: jal 0x6a89e0
    /* nop */                                                   // 0x006a8ddc: nop 
    goto label_0x6a8e78;                                        // 0x006a8de0: b 0x6a8e78
    /* nop */                                                   // 0x006a8de4: nop 
label_0x6a8de8:
    v0 = 0x3f80 << 16;                                          // 0x006a8de8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8dec: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8df0: jal 0x55eb00
    /* nop */                                                   // 0x006a8df4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a8df8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a8dfc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a8e78;                           // 0x006a8e00: blez $v1, 0x6a8e78
    /* nop */                                                   // 0x006a8e04: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006a8e08: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x6a8e28;                           // 0x006a8e0c: blez $v0, 0x6a8e28
    a0 = s0;                                                    // 0x006a8e10: move $a0, $s0
    a1 = 4;                                                     // 0x006a8e14: addiu $a1, $zero, 4
    func_006aa1f0();  // 6aa1f0                                 // 0x006a8e18: jal 0x6aa1f0
    a2 = 1;                                                     // 0x006a8e1c: addiu $a2, $zero, 1
    goto label_0x6a8e78;                                        // 0x006a8e20: b 0x6a8e78
    /* nop */                                                   // 0x006a8e24: nop 
label_0x6a8e28:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a8e28: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x006a8e2c: lui $v1, 0x76
    v1 = 0x00760674;  // v1 + 0x674                             // 0x006a8e30: addiu $v1, $v1, 0x674
    v0 = 1;                                                     // 0x006a8e34: addiu $v0, $zero, 1
    a0 = a1 << 1;                                               // 0x006a8e38: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006a8e3c: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006a8e40: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006a8e44: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006a8e48: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x6a8e6c;                          // 0x006a8e4c: bne $v1, $v0, 0x6a8e6c
    a0 = s0;                                                    // 0x006a8e50: move $a0, $s0
    a0 = s0;                                                    // 0x006a8e54: move $a0, $s0
    a1 = 4;                                                     // 0x006a8e58: addiu $a1, $zero, 4
    func_006aa1f0();  // 6aa1f0                                 // 0x006a8e5c: jal 0x6aa1f0
    a2 = 2;                                                     // 0x006a8e60: addiu $a2, $zero, 2
    goto label_0x6a8e78;                                        // 0x006a8e64: b 0x6a8e78
    /* nop */                                                   // 0x006a8e68: nop 
label_0x6a8e6c:
    a1 = 4;                                                     // 0x006a8e6c: addiu $a1, $zero, 4
    func_006aa1f0();  // 6aa1f0                                 // 0x006a8e70: jal 0x6aa1f0
    a2 = 0;                                                     // 0x006a8e74: move $a2, $zero
label_0x6a8e78:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a8e78: ld $ra, 0x10($sp)
label_0x6a8e7c:
    s0 = *(vec128_t*)(sp);                                      // 0x006a8e7c: lq $s0, 0($sp)
    return;                                                     // 0x006a8e80: jr $ra
    sp = sp + 0x20;                                             // 0x006a8e84: addiu $sp, $sp, 0x20
}