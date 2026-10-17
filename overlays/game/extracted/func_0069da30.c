void func_0069da30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069da30: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0069da34: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069da38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069da3c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069da40: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x69db08;                          // 0x0069da44: beq $a1, $v1, 0x69db08
    s0 = a0;                                                    // 0x0069da48: move $s0, $a0
    v1 = 0xff;                                                  // 0x0069da4c: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x69da70;                          // 0x0069da50: beq $a1, $v1, 0x69da70
    /* nop */                                                   // 0x0069da54: nop 
    if (a1 == 0) goto label_0x69da68;                           // 0x0069da58: beqz $a1, 0x69da68
    /* nop */                                                   // 0x0069da5c: nop 
    goto label_0x69dbac;                                        // 0x0069da60: b 0x69dbac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069da64: ld $ra, 0x10($sp)
label_0x69da68:
    func_00615060();  // 615060                                 // 0x0069da68: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0069da6c: lbu $a1, 3($s0)
label_0x69da70:
    func_0055eff0();  // 55eff0                                 // 0x0069da70: jal 0x55eff0
    a0 = s0;                                                    // 0x0069da74: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0069da78: lbu $v1, 9($s0)
    v0 = 3;                                                     // 0x0069da7c: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x69dab4;                          // 0x0069da80: bne $v1, $v0, 0x69dab4
    v0 = 0x40a0 << 16;                                          // 0x0069da84: lui $v0, 0x40a0
    v0 = 0x4120 << 16;                                          // 0x0069da88: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069da8c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069da90: mtc1 $zero, $f12
    a1 = 0x1a;                                                  // 0x0069da94: addiu $a1, $zero, 0x1a
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069da98: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069da9c: jal 0x69f480
    a2 = 0;                                                     // 0x0069daa0: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x0069daa4: jal 0x55ef80
    a0 = s0;                                                    // 0x0069daa8: move $a0, $s0
    goto label_0x69dad8;                                        // 0x0069daac: b 0x69dad8
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069dab0: lbu $v1, 0xa($s0)
label_0x69dab4:
    a0 = s0;                                                    // 0x0069dab4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069dab8: mtc1 $zero, $f12
    a1 = 0x16;                                                  // 0x0069dabc: addiu $a1, $zero, 0x16
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069dac0: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069dac4: jal 0x69f480
    a2 = 0;                                                     // 0x0069dac8: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x0069dacc: jal 0x55ef80
    a0 = s0;                                                    // 0x0069dad0: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069dad4: lbu $v1, 0xa($s0)
label_0x69dad8:
    v0 = 0xff;                                                  // 0x0069dad8: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x69daf0;                          // 0x0069dadc: bne $v1, $v0, 0x69daf0
    v0 = 1;                                                     // 0x0069dae0: addiu $v0, $zero, 1
    v0 = 0x3e;                                                  // 0x0069dae4: addiu $v0, $zero, 0x3e
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x0069dae8: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x0069daec: addiu $v0, $zero, 1
label_0x69daf0:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069daf0: sb $v0, 0xa($s0)
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x0069daf4: lbu $a1, 0xc47($s0)
    func_00611330();  // 611330                                 // 0x0069daf8: jal 0x611330
    a0 = s0;                                                    // 0x0069dafc: move $a0, $s0
    goto label_0x69dba8;                                        // 0x0069db00: b 0x69dba8
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x0069db04: sh $v0, 0x10($s0)
label_0x69db08:
    v0 = 0x3f80 << 16;                                          // 0x0069db08: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069db0c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069db10: jal 0x55eb00
    /* nop */                                                   // 0x0069db14: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x0069db18: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x0069db1c: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x69dba8;                           // 0x0069db20: beqz $v1, 0x69dba8
    /* nop */                                                   // 0x0069db24: nop 
    v0 = *(uint8_t*)((s0) + 0xd85);                             // 0x0069db28: lbu $v0, 0xd85($s0)
    if (v0 == 0) goto label_0x69db88;                           // 0x0069db2c: beqz $v0, 0x69db88
    /* nop */                                                   // 0x0069db30: nop 
    a1 = *(int8_t*)((s0) + 0xd87);                              // 0x0069db34: lb $a1, 0xd87($s0)
    func_0069f630();  // 69f630                                 // 0x0069db38: jal 0x69f630
    a0 = s0;                                                    // 0x0069db3c: move $a0, $s0
    if (v0 == 0) goto label_0x69db88;                           // 0x0069db40: beqz $v0, 0x69db88
    v1 = 1;                                                     // 0x0069db44: addiu $v1, $zero, 1
    a0 = 5;                                                     // 0x0069db48: addiu $a0, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0069db4c: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x0069db50: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x0069db54: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069db58: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069db5c: sb $zero, 0xb($s0)
    FPU_F2 = *(float*)((s0) + 0xd30);  // Load float            // 0x0069db60: lwc1 $f2, 0xd30($s0)
    FPU_F1 = *(float*)((s0) + 0xd34);  // Load float            // 0x0069db64: lwc1 $f1, 0xd34($s0)
    FPU_F0 = *(float*)((s0) + 0xd38);  // Load float            // 0x0069db68: lwc1 $f0, 0xd38($s0)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x0069db6c: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x0069db70: swc1 $f1, 0xc64($s0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x0069db74: swc1 $f0, 0xc68($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x0069db78: lh $v1, 0x540($s0)
    v1 = v1 + -0x4b0;                                           // 0x0069db7c: addiu $v1, $v1, -0x4b0
    goto label_0x69dba8;                                        // 0x0069db80: b 0x69dba8
    *(uint16_t*)((s0) + 0xd7a) = v1;                            // 0x0069db84: sh $v1, 0xd7a($s0)
label_0x69db88:
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0069db88: lw $v0, 0xcb0($s0)
    v0 = v0 & 0x20;                                             // 0x0069db8c: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x69dba0;                           // 0x0069db90: beqz $v0, 0x69dba0
    a0 = s0;                                                    // 0x0069db94: move $a0, $s0
    v0 = 0x58;                                                  // 0x0069db98: addiu $v0, $zero, 0x58
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x0069db9c: sb $v0, 0xc54($s0)
label_0x69dba0:
    func_0069e9e0();  // 69e9e0                                 // 0x0069dba0: jal 0x69e9e0
    a1 = 0;                                                     // 0x0069dba4: move $a1, $zero
label_0x69dba8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069dba8: ld $ra, 0x10($sp)
label_0x69dbac:
    s0 = *(vec128_t*)(sp);                                      // 0x0069dbac: lq $s0, 0($sp)
    return;                                                     // 0x0069dbb0: jr $ra
    sp = sp + 0x20;                                             // 0x0069dbb4: addiu $sp, $sp, 0x20
}