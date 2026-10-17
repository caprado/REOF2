void func_00580d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00580d50: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00580d54: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00580d58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00580d5c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00580d60: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x580df8;                          // 0x00580d64: beq $a1, $v1, 0x580df8
    s0 = a0;                                                    // 0x00580d68: move $s0, $a0
    if (a1 == 0) goto label_0x580d7c;                           // 0x00580d6c: beqz $a1, 0x580d7c
    /* nop */                                                   // 0x00580d70: nop 
    goto label_0x580efc;                                        // 0x00580d74: b 0x580efc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00580d78: ld $ra, 0x10($sp)
label_0x580d7c:
    v0 = a1 + 1;                                                // 0x00580d7c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00580d80: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x00580d84: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x580dc4;                           // 0x00580d88: beqz $v0, 0x580dc4
    /* nop */                                                   // 0x00580d8c: nop 
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x00580d90: lbu $v0, 0xb37($s0)
    if (v0 != 0) goto label_0x580db0;                           // 0x00580d94: bnez $v0, 0x580db0
    /* nop */                                                   // 0x00580d98: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580d9c: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x00580da0: jal 0x582bf0
    a1 = 0x27;                                                  // 0x00580da4: addiu $a1, $zero, 0x27
    goto label_0x580ef8;                                        // 0x00580da8: b 0x580ef8
    /* nop */                                                   // 0x00580dac: nop 
label_0x580db0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580db0: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x00580db4: jal 0x582bf0
    a1 = 0x28;                                                  // 0x00580db8: addiu $a1, $zero, 0x28
    goto label_0x580ef8;                                        // 0x00580dbc: b 0x580ef8
    /* nop */                                                   // 0x00580dc0: nop 
label_0x580dc4:
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x00580dc4: lbu $v0, 0xb37($s0)
    if (v0 != 0) goto label_0x580de4;                           // 0x00580dc8: bnez $v0, 0x580de4
    /* nop */                                                   // 0x00580dcc: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580dd0: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x00580dd4: jal 0x582bf0
    a1 = 0x25;                                                  // 0x00580dd8: addiu $a1, $zero, 0x25
    goto label_0x580ef8;                                        // 0x00580ddc: b 0x580ef8
    /* nop */                                                   // 0x00580de0: nop 
label_0x580de4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580de4: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x00580de8: jal 0x582bf0
    a1 = 0x26;                                                  // 0x00580dec: addiu $a1, $zero, 0x26
    goto label_0x580ef8;                                        // 0x00580df0: b 0x580ef8
    /* nop */                                                   // 0x00580df4: nop 
label_0x580df8:
    v0 = 0x3f80 << 16;                                          // 0x00580df8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00580dfc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00580e00: jal 0x55eb00
    /* nop */                                                   // 0x00580e04: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00580e08: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00580e0c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x580ed4;                           // 0x00580e10: blez $v1, 0x580ed4
    /* nop */                                                   // 0x00580e14: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00580e18: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x580e7c;                           // 0x00580e1c: blez $v0, 0x580e7c
    /* nop */                                                   // 0x00580e20: nop 
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x00580e24: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x580e44;                           // 0x00580e28: beqz $v0, 0x580e44
    a0 = s0;                                                    // 0x00580e2c: move $a0, $s0
    a1 = 4;                                                     // 0x00580e30: addiu $a1, $zero, 4
    func_00582310();  // 582310                                 // 0x00580e34: jal 0x582310
    a2 = 6;                                                     // 0x00580e38: addiu $a2, $zero, 6
    goto label_0x580ef8;                                        // 0x00580e3c: b 0x580ef8
    /* nop */                                                   // 0x00580e40: nop 
label_0x580e44:
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x00580e44: lbu $v0, 0xb37($s0)
    if (v0 != 0) goto label_0x580e68;                           // 0x00580e48: bnez $v0, 0x580e68
    a0 = s0;                                                    // 0x00580e4c: move $a0, $s0
    a0 = s0;                                                    // 0x00580e50: move $a0, $s0
    a1 = 4;                                                     // 0x00580e54: addiu $a1, $zero, 4
    func_00582310();  // 582310                                 // 0x00580e58: jal 0x582310
    a2 = 0;                                                     // 0x00580e5c: move $a2, $zero
    goto label_0x580ef8;                                        // 0x00580e60: b 0x580ef8
    /* nop */                                                   // 0x00580e64: nop 
label_0x580e68:
    a1 = 4;                                                     // 0x00580e68: addiu $a1, $zero, 4
    func_00582310();  // 582310                                 // 0x00580e6c: jal 0x582310
    a2 = 3;                                                     // 0x00580e70: addiu $a2, $zero, 3
    goto label_0x580ef8;                                        // 0x00580e74: b 0x580ef8
    /* nop */                                                   // 0x00580e78: nop 
label_0x580e7c:
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x00580e7c: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x580e9c;                           // 0x00580e80: beqz $v0, 0x580e9c
    a0 = s0;                                                    // 0x00580e84: move $a0, $s0
    a1 = 4;                                                     // 0x00580e88: addiu $a1, $zero, 4
    func_00582310();  // 582310                                 // 0x00580e8c: jal 0x582310
    a2 = 8;                                                     // 0x00580e90: addiu $a2, $zero, 8
    goto label_0x580ef8;                                        // 0x00580e94: b 0x580ef8
    /* nop */                                                   // 0x00580e98: nop 
label_0x580e9c:
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x00580e9c: lbu $v0, 0xb37($s0)
    if (v0 != 0) goto label_0x580ec0;                           // 0x00580ea0: bnez $v0, 0x580ec0
    a0 = s0;                                                    // 0x00580ea4: move $a0, $s0
    a0 = s0;                                                    // 0x00580ea8: move $a0, $s0
    a1 = 4;                                                     // 0x00580eac: addiu $a1, $zero, 4
    func_00582310();  // 582310                                 // 0x00580eb0: jal 0x582310
    a2 = 2;                                                     // 0x00580eb4: addiu $a2, $zero, 2
    goto label_0x580ef8;                                        // 0x00580eb8: b 0x580ef8
    /* nop */                                                   // 0x00580ebc: nop 
label_0x580ec0:
    a1 = 4;                                                     // 0x00580ec0: addiu $a1, $zero, 4
    func_00582310();  // 582310                                 // 0x00580ec4: jal 0x582310
    a2 = 5;                                                     // 0x00580ec8: addiu $a2, $zero, 5
    goto label_0x580ef8;                                        // 0x00580ecc: b 0x580ef8
    /* nop */                                                   // 0x00580ed0: nop 
label_0x580ed4:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00580ed4: lwc1 $f1, 0x1e4($s0)
    v1 = 0x41f0 << 16;                                          // 0x00580ed8: lui $v1, 0x41f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00580edc: mtc1 $v1, $f0
    /* nop */                                                   // 0x00580ee0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00580ee4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x580ef8;                          // 0x00580ee8: bc1t 0x580ef8
    a0 = s0;                                                    // 0x00580eec: move $a0, $s0
    func_00583460();  // 583460                                 // 0x00580ef0: jal 0x583460
    a1 = 1;                                                     // 0x00580ef4: addiu $a1, $zero, 1
label_0x580ef8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00580ef8: ld $ra, 0x10($sp)
label_0x580efc:
    s0 = *(vec128_t*)(sp);                                      // 0x00580efc: lq $s0, 0($sp)
    return;                                                     // 0x00580f00: jr $ra
    sp = sp + 0x20;                                             // 0x00580f04: addiu $sp, $sp, 0x20
}