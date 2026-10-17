void func_0060d9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060d9d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060d9d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060d9d8: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x0060d9dc: jal 0x63b190
    s0 = a0;                                                    // 0x0060d9e0: move $s0, $a0
    if (v0 == 0) goto label_0x60da44;                           // 0x0060d9e4: beqz $v0, 0x60da44
    /* nop */                                                   // 0x0060d9e8: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060d9ec: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060d9f0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060d9f4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060d9f8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060d9fc: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060da00: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060da04: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060da08: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060da0c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060da10: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060da14: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060da18: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060da1c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060da20: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060da24: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060da28: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060da2c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060da30: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060da34: jal 0x55efb0
    a0 = s0;                                                    // 0x0060da38: move $a0, $s0
    goto label_0x60dba4;                                        // 0x0060da3c: b 0x60dba4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060da40: ld $ra, 0x10($sp)
label_0x60da44:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060da44: lbu $a0, 0xa($s0)
    v1 = 0xb;                                                   // 0x0060da48: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x60db50;                          // 0x0060da4c: beq $a0, $v1, 0x60db50
    v1 = 0xa;                                                   // 0x0060da50: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x60db1c;                          // 0x0060da54: beq $a0, $v1, 0x60db1c
    /* nop */                                                   // 0x0060da58: nop 
    v1 = 2;                                                     // 0x0060da5c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60daec;                          // 0x0060da60: beq $a0, $v1, 0x60daec
    v1 = 0x4180 << 16;                                          // 0x0060da64: lui $v1, 0x4180
    v1 = 1;                                                     // 0x0060da68: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60dab4;                          // 0x0060da6c: beq $a0, $v1, 0x60dab4
    /* nop */                                                   // 0x0060da70: nop 
    if (a0 == 0) goto label_0x60da84;                           // 0x0060da74: beqz $a0, 0x60da84
    /* nop */                                                   // 0x0060da78: nop 
    goto label_0x60dba0;                                        // 0x0060da7c: b 0x60dba0
    /* nop */                                                   // 0x0060da80: nop 
label_0x60da84:
    v0 = 0x41;                                                  // 0x0060da84: addiu $v0, $zero, 0x41
    a0 = s0;                                                    // 0x0060da88: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060da8c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060da90: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060da94: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060da98: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0060da9c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060daa0: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060daa4: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060daa8: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060daac: sw $zero, 0x4ec($s0)
    *(uint16_t*)((s0) + 0xbe0) = 0;                             // 0x0060dab0: sh $zero, 0xbe0($s0)
label_0x60dab4:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060dab4: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060dab8: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060dabc: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0060dac0: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060dac4: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0060dac8: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060dacc: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060dad0: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060dad4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060dad8: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060dadc: jal 0x5a4ff0
    a1 = 0x0071e020;  // a1 + -0x1fe0                           // 0x0060dae0: addiu $a1, $a1, -0x1fe0
    goto label_0x60dba0;                                        // 0x0060dae4: b 0x60dba0
    /* nop */                                                   // 0x0060dae8: nop 
label_0x60daec:
    v0 = 0x3f80 << 16;                                          // 0x0060daec: lui $v0, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0060daf0: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x0060daf4: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060daf8: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x0060dafc: jal 0x545580
    a1 = 0;                                                     // 0x0060db00: move $a1, $zero
    if (v0 == 0) goto label_0x60db1c;                           // 0x0060db04: beqz $v0, 0x60db1c
    a0 = s0;                                                    // 0x0060db08: move $a0, $s0
    func_005c9ce0();  // 5c9ce0                                 // 0x0060db0c: jal 0x5c9ce0
    a1 = 0;                                                     // 0x0060db10: move $a1, $zero
    v0 = 0xa;                                                   // 0x0060db14: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060db18: sb $v0, 0xa($s0)
label_0x60db1c:
    v0 = 0x3f80 << 16;                                          // 0x0060db1c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060db20: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060db24: jal 0x55eb00
    a0 = s0;                                                    // 0x0060db28: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060db2c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060db30: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060db34: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60dba0;                          // 0x0060db38: bne $a0, $v1, 0x60dba0
    /* nop */                                                   // 0x0060db3c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060db40: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060db44: addiu $v1, $v1, 1
    goto label_0x60dba0;                                        // 0x0060db48: b 0x60dba0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060db4c: sb $v1, 0xa($s0)
label_0x60db50:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060db50: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060db54: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060db58: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060db5c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060db60: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060db64: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060db68: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060db6c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060db70: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060db74: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060db78: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060db7c: sb $zero, 0xb($s0)
    v0 = 0x41a0 << 16;                                          // 0x0060db80: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x0060db84: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060db88: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060db8c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060db90: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060db94: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060db98: jal 0x55efb0
    a0 = s0;                                                    // 0x0060db9c: move $a0, $s0
label_0x60dba0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060dba0: ld $ra, 0x10($sp)
label_0x60dba4:
    s0 = *(vec128_t*)(sp);                                      // 0x0060dba4: lq $s0, 0($sp)
    return;                                                     // 0x0060dba8: jr $ra
    sp = sp + 0x20;                                             // 0x0060dbac: addiu $sp, $sp, 0x20
}