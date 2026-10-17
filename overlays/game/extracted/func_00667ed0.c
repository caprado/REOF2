void func_00667ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00667ed0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00667ed4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00667ed8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00667edc: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xb);                               // 0x00667ee0: lbu $v0, 0xb($a0)
    if (v0 == v1) goto label_0x667f68;                          // 0x00667ee4: beq $v0, $v1, 0x667f68
    s0 = a0;                                                    // 0x00667ee8: move $s0, $a0
    if (v0 == 0) goto label_0x667efc;                           // 0x00667eec: beqz $v0, 0x667efc
    /* nop */                                                   // 0x00667ef0: nop 
    goto label_0x667fb8;                                        // 0x00667ef4: b 0x667fb8
    v0 = 0x7fff;                                                // 0x00667ef8: addiu $v0, $zero, 0x7fff
label_0x667efc:
    func_00667fe0();  // 667fe0                                 // 0x00667efc: jal 0x667fe0
    /* nop */                                                   // 0x00667f00: nop 
    a0 = v0 & 0xff;                                             // 0x00667f04: andi $a0, $v0, 0xff
    if (a0 == 0) goto label_0x667fb4;                           // 0x00667f08: beqz $a0, 0x667fb4
    /* nop */                                                   // 0x00667f0c: nop 
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00667f10: lbu $v0, 0xb($s0)
    v0 = v0 + 1;                                                // 0x00667f14: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00667f18: sb $v0, 0xb($s0)
    if (a0 < 0) goto label_0x667f30;                            // 0x00667f1c: bltz $a0, 0x667f30
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x00667f20: sb $zero, 0x115($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00667f24: mtc1 $a0, $f0
    goto label_0x667f4c;                                        // 0x00667f28: b 0x667f4c
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00667f2c: cvt.s.w $f13, $f0
label_0x667f30:
    v1 = (unsigned)a0 >> 1;                                     // 0x00667f30: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x00667f34: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x00667f38: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00667f3c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00667f40: nop 
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00667f44: cvt.s.w $f13, $f0
    FPU_F13 = FPU_F13 + FPU_F13;                                // 0x00667f48: add.s $f13, $f13, $f13
label_0x667f4c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00667f4c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00667f50: move $a0, $s0
    a1 = 8;                                                     // 0x00667f54: addiu $a1, $zero, 8
    func_00669b60();  // 669b60                                 // 0x00667f58: jal 0x669b60
    a2 = 0;                                                     // 0x00667f5c: move $a2, $zero
    goto label_0x667fb4;                                        // 0x00667f60: b 0x667fb4
    /* nop */                                                   // 0x00667f64: nop 
label_0x667f68:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00667f68: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x00667f6c: lwc1 $f0, 0x1e8($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00667f70: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x667fb4;                          // 0x00667f74: bc1t 0x667fb4
    /* nop */                                                   // 0x00667f78: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00667f7c: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x00667f80: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00667f84: sb $v0, 0x115($s0)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x00667f88: lbu $v0, 8($s0)
    if (v0 != v1) goto label_0x667fa4;                          // 0x00667f8c: bne $v0, $v1, 0x667fa4
    /* nop */                                                   // 0x00667f90: nop 
    func_0066ad20();  // 66ad20                                 // 0x00667f94: jal 0x66ad20
    /* nop */                                                   // 0x00667f98: nop 
    goto label_0x667fc8;                                        // 0x00667f9c: b 0x667fc8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00667fa0: ld $ra, 0x10($sp)
label_0x667fa4:
    func_00669920();  // 669920                                 // 0x00667fa4: jal 0x669920
    /* nop */                                                   // 0x00667fa8: nop 
    goto label_0x667fc4;                                        // 0x00667fac: b 0x667fc4
    /* nop */                                                   // 0x00667fb0: nop 
label_0x667fb4:
    v0 = 0x7fff;                                                // 0x00667fb4: addiu $v0, $zero, 0x7fff
label_0x667fb8:
    a0 = s0;                                                    // 0x00667fb8: move $a0, $s0
    func_00667970();  // 667970                                 // 0x00667fbc: jal 0x667970
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00667fc0: sh $v0, 0xc($s0)
label_0x667fc4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00667fc4: ld $ra, 0x10($sp)
label_0x667fc8:
    s0 = *(vec128_t*)(sp);                                      // 0x00667fc8: lq $s0, 0($sp)
    return;                                                     // 0x00667fcc: jr $ra
    sp = sp + 0x20;                                             // 0x00667fd0: addiu $sp, $sp, 0x20
}