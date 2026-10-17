void func_00581d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00581d90: addiu $sp, $sp, -0x30
    a1 = 0xff;                                                  // 0x00581d94: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00581d98: sd $ra, 0x20($sp)
    v1 = 5;                                                     // 0x00581d9c: addiu $v1, $zero, 5
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00581da0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00581da4: sq $s0, 0($sp)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x00581da8: lw $a2, 0xcb0($a0)
    a2 = a2 | 0x201;                                            // 0x00581dac: ori $a2, $a2, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x00581db0: sw $a2, 0xcb0($a0)
    a2 = *(uint16_t*)((a0) + 0x546);                            // 0x00581db4: lhu $a2, 0x546($a0)
    a2 = a2 | 4;                                                // 0x00581db8: ori $a2, $a2, 4
    *(uint16_t*)((a0) + 0x546) = a2;                            // 0x00581dbc: sh $a2, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00581dc0: sb $a1, 0x32($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x00581dc4: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x581f08;                          // 0x00581dc8: beq $a2, $v1, 0x581f08
    s0 = a0;                                                    // 0x00581dcc: move $s0, $a0
    a1 = 2;                                                     // 0x00581dd0: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x581e84;                          // 0x00581dd4: beq $a2, $a1, 0x581e84
    v1 = 1;                                                     // 0x00581dd8: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x581e38;                          // 0x00581ddc: beq $a2, $v1, 0x581e38
    /* nop */                                                   // 0x00581de0: nop 
    if (a2 == 0) goto label_0x581df4;                           // 0x00581de4: beqz $a2, 0x581df4
    v1 = a2 + 1;                                                // 0x00581de8: addiu $v1, $a2, 1
    goto label_0x581f28;                                        // 0x00581dec: b 0x581f28
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00581df0: ld $ra, 0x20($sp)
label_0x581df4:
    v0 = 0x28;                                                  // 0x00581df4: addiu $v0, $zero, 0x28
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00581df8: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x00581dfc: sh $zero, 0x540($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x00581e00: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x581e18;                          // 0x00581e04: bne $v1, $v0, 0x581e18
    /* nop */                                                   // 0x00581e08: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00581e0c: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x00581e10: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00581e14: sh $v0, 0x92($s0)
label_0x581e18:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00581e18: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00581e1c: move $a0, $s0
    func_00582bf0();  // 582bf0                                 // 0x00581e20: jal 0x582bf0
    a1 = 0x33;                                                  // 0x00581e24: addiu $a1, $zero, 0x33
    func_00613780();  // 613780                                 // 0x00581e28: jal 0x613780
    a0 = s0;                                                    // 0x00581e2c: move $a0, $s0
    goto label_0x581f24;                                        // 0x00581e30: b 0x581f24
    /* nop */                                                   // 0x00581e34: nop 
label_0x581e38:
    v0 = 0x3f80 << 16;                                          // 0x00581e38: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00581e3c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00581e40: jal 0x55eb00
    /* nop */                                                   // 0x00581e44: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00581e48: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00581e4c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x581f24;                           // 0x00581e50: blez $v1, 0x581f24
    /* nop */                                                   // 0x00581e54: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00581e58: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00581e5c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00581e60: move $a0, $s0
    a1 = 0x32;                                                  // 0x00581e64: addiu $a1, $zero, 0x32
    v0 = v0 + 1;                                                // 0x00581e68: addiu $v0, $v0, 1
    func_00582bf0();  // 582bf0                                 // 0x00581e6c: jal 0x582bf0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00581e70: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00581e74: jal 0x55efb0
    a0 = s0;                                                    // 0x00581e78: move $a0, $s0
    goto label_0x581f24;                                        // 0x00581e7c: b 0x581f24
    /* nop */                                                   // 0x00581e80: nop 
label_0x581e84:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00581e84: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x00581e88: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x00581e8c: addiu $v0, $v0, 0x674
    v1 = a0 << 1;                                               // 0x00581e90: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00581e94: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00581e98: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00581e9c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00581ea0: lbu $v0, 0($v0)
    if (v0 == a1) goto label_0x581ef4;                          // 0x00581ea4: beq $v0, $a1, 0x581ef4
    v0 = 0x3f80 << 16;                                          // 0x00581ea8: lui $v0, 0x3f80
    at = 0x49 << 16;                                            // 0x00581eac: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x00581eb0: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x00581eb4: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00581eb8: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x581ef0;                          // 0x00581ebc: bne $s1, $v0, 0x581ef0
    /* nop */                                                   // 0x00581ec0: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00581ec4: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x00581ec8: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x00581ecc: addiu $v1, $v1, 0x7a90
    v0 = 0xff;                                                  // 0x00581ed0: addiu $v0, $zero, 0xff
    v1 = v1 + a0;                                               // 0x00581ed4: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00581ed8: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x581ef0;                          // 0x00581edc: bne $v1, $v0, 0x581ef0
    a0 = s0;                                                    // 0x00581ee0: move $a0, $s0
    a1 = 4;                                                     // 0x00581ee4: addiu $a1, $zero, 4
    func_00582310();  // 582310                                 // 0x00581ee8: jal 0x582310
    a2 = 7;                                                     // 0x00581eec: addiu $a2, $zero, 7
label_0x581ef0:
    v0 = 0x3f80 << 16;                                          // 0x00581ef0: lui $v0, 0x3f80
label_0x581ef4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00581ef4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00581ef8: jal 0x55eb00
    a0 = s0;                                                    // 0x00581efc: move $a0, $s0
    goto label_0x581f24;                                        // 0x00581f00: b 0x581f24
    /* nop */                                                   // 0x00581f04: nop 
label_0x581f08:
    v0 = 2;                                                     // 0x00581f08: addiu $v0, $zero, 2
    a1 = 0x32;                                                  // 0x00581f0c: addiu $a1, $zero, 0x32
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00581f10: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x00581f14: jal 0x582bf0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00581f18: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00581f1c: jal 0x55efb0
    a0 = s0;                                                    // 0x00581f20: move $a0, $s0
label_0x581f24:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00581f24: ld $ra, 0x20($sp)
label_0x581f28:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00581f28: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00581f2c: lq $s0, 0($sp)
    return;                                                     // 0x00581f30: jr $ra
    sp = sp + 0x30;                                             // 0x00581f34: addiu $sp, $sp, 0x30
}