void func_00548e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00548e00: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00548e04: sd $ra, 0x60($sp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00548e08: mtc1 $zero, $f12
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00548e0c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00548e10: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x00548e14: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00548e18: sq $s3, 0x30($sp)
    FPU_F13 = FPU_F12;                                          // 0x00548e1c: mov.s $f13, $f12
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00548e20: sq $s2, 0x20($sp)
    FPU_F14 = FPU_F12;                                          // 0x00548e24: mov.s $f14, $f12
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00548e28: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00548e2c: sq $s0, 0($sp)
    s2 = *(int32_t*)((a0) + 0x34);                              // 0x00548e30: lw $s2, 0x34($a0)
    func_0018fcc0();  // 18fcc0                                 // 0x00548e34: jal 0x18fcc0
    a0 = sp + 0x70;                                             // 0x00548e38: addiu $a0, $sp, 0x70
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00548e3c: mtc1 $zero, $f12
    a0 = sp + 0x70;                                             // 0x00548e40: addiu $a0, $sp, 0x70
    FPU_F13 = FPU_F12;                                          // 0x00548e44: mov.s $f13, $f12
    func_00190080();  // 190080                                 // 0x00548e48: jal 0x190080
    FPU_F14 = FPU_F12;                                          // 0x00548e4c: mov.s $f14, $f12
    a1 = sp + 0x70;                                             // 0x00548e50: addiu $a1, $sp, 0x70
    func_001aefd0();  // 1aefd0                                 // 0x00548e54: jal 0x1aefd0
    a0 = 0x19;                                                  // 0x00548e58: addiu $a0, $zero, 0x19
    a0 = 0x5e;                                                  // 0x00548e5c: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x00548e60: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x00548e64: addiu $a1, $zero, 0x32
    func_00548ff0();  // 548ff0                                 // 0x00548e68: jal 0x548ff0
    a0 = 0xff;                                                  // 0x00548e6c: addiu $a0, $zero, 0xff
    s3 = v0;                                                    // 0x00548e70: move $s3, $v0
    v0 = *(int32_t*)((s2) + 0x818);                             // 0x00548e74: lw $v0, 0x818($s2)
    if (v0 == 0) goto label_0x548e98;                           // 0x00548e78: beqz $v0, 0x548e98
    /* nop */                                                   // 0x00548e7c: nop 
    v0 = *(int32_t*)(s2);                                       // 0x00548e80: lw $v0, 0($s2)
    a1 = *(int32_t*)(v0);                                       // 0x00548e84: lw $a1, 0($v0)
    func_00192690();  // 192690                                 // 0x00548e88: jal 0x192690
    a0 = s3;                                                    // 0x00548e8c: move $a0, $s3
    goto label_0x548ea8;                                        // 0x00548e90: b 0x548ea8
    s1 = *(int32_t*)((s2) + 0x808);                             // 0x00548e94: lw $s1, 0x808($s2)
label_0x548e98:
    v0 = *(int32_t*)(s2);                                       // 0x00548e98: lw $v0, 0($s2)
    func_001925f0();  // 1925f0                                 // 0x00548e9c: jal 0x1925f0
    a0 = *(int32_t*)(v0);                                       // 0x00548ea0: lw $a0, 0($v0)
    s1 = *(int32_t*)((s2) + 0x808);                             // 0x00548ea4: lw $s1, 0x808($s2)
label_0x548ea8:
    goto label_0x548fbc;                                        // 0x00548ea8: b 0x548fbc
    s4 = 0;                                                     // 0x00548eac: move $s4, $zero
label_0x548eb0:
    a0 = *(int32_t*)(s1);                                       // 0x00548eb0: lw $a0, 0($s1)
    v1 = -1;                                                    // 0x00548eb4: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x548fb0;                          // 0x00548eb8: beq $a0, $v1, 0x548fb0
    /* nop */                                                   // 0x00548ebc: nop 
    if (a0 == 0) goto label_0x548fb0;                           // 0x00548ec0: beqz $a0, 0x548fb0
    /* nop */                                                   // 0x00548ec4: nop 
    v1 = *(uint8_t*)(s5);                                       // 0x00548ec8: lbu $v1, 0($s5)
    if (v1 == 0) goto label_0x548fb0;                           // 0x00548ecc: beqz $v1, 0x548fb0
    s0 = 0;                                                     // 0x00548ed0: move $s0, $zero
    goto label_0x548f24;                                        // 0x00548ed4: b 0x548f24
    v0 = *(int32_t*)((s1) + 4);                                 // 0x00548ed8: lw $v0, 4($s1)
label_0x548edc:
    v0 = s0 << 2;                                               // 0x00548edc: sll $v0, $s0, 2
    a0 = v1 & 0xff;                                             // 0x00548ee0: andi $a0, $v1, 0xff
    v0 = s1 + v0;                                               // 0x00548ee4: addu $v0, $s1, $v0
    v1 = *(int32_t*)((v0) + 8);                                 // 0x00548ee8: lw $v1, 8($v0)
    v1 = v1 << 1;                                               // 0x00548eec: sll $v1, $v1, 1
    v0 = 0x4c << 16;                                            // 0x00548ef0: lui $v0, 0x4c
    v1 = s2 + v1;                                               // 0x00548ef4: addu $v1, $s2, $v1
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x00548ef8: addiu $v0, $v0, 0x4290
    a1 = *(uint16_t*)((v1) + 8);                                // 0x00548efc: lhu $a1, 8($v1)
    v1 = a1 << 3;                                               // 0x00548f00: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x00548f04: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x00548f08: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x00548f0c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00548f10: sll $v1, $v1, 2
    func_001aefd0();  // 1aefd0                                 // 0x00548f14: jal 0x1aefd0
    a1 = v0 + v1;                                               // 0x00548f18: addu $a1, $v0, $v1
    s0 = s0 + 1;                                                // 0x00548f1c: addiu $s0, $s0, 1
    v0 = *(int32_t*)((s1) + 4);                                 // 0x00548f20: lw $v0, 4($s1)
label_0x548f24:
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00548f24: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x548edc;                           // 0x00548f28: bnez $v0, 0x548edc
    v1 = s0 + 0x3a;                                             // 0x00548f2c: addiu $v1, $s0, 0x3a
    a0 = 0x5e;                                                  // 0x00548f30: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x00548f34: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x00548f38: addiu $a1, $zero, 0x32
    a0 = 0xd;                                                   // 0x00548f3c: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x00548f40: jal 0x1aefd0
    a1 = 0;                                                     // 0x00548f44: move $a1, $zero
    a0 = 0x5f;                                                  // 0x00548f48: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x00548f4c: jal 0x1aefd0
    a1 = 5;                                                     // 0x00548f50: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x00548f54: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x00548f58: jal 0x1aefd0
    a1 = 0;                                                     // 0x00548f5c: move $a1, $zero
    a0 = 0x67;                                                  // 0x00548f60: addiu $a0, $zero, 0x67
    func_001aefd0();  // 1aefd0                                 // 0x00548f64: jal 0x1aefd0
    a1 = -1;                                                    // 0x00548f68: addiu $a1, $zero, -1
    a0 = 0x63;                                                  // 0x00548f6c: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x00548f70: jal 0x1aefd0
    a1 = 0;                                                     // 0x00548f74: move $a1, $zero
    a0 = 0x6c;                                                  // 0x00548f78: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00548f7c: jal 0x1aefd0
    a1 = 1;                                                     // 0x00548f80: addiu $a1, $zero, 1
    v1 = *(int32_t*)((s2) + 0x818);                             // 0x00548f84: lw $v1, 0x818($s2)
    if (v1 == 0) goto label_0x548fa4;                           // 0x00548f88: beqz $v1, 0x548fa4
    v0 = s4 << 5;                                               // 0x00548f8c: sll $v0, $s4, 5
    a1 = s3;                                                    // 0x00548f90: move $a1, $s3
    v0 = v0 + s4;                                               // 0x00548f94: addu $v0, $v0, $s4
    v0 = v0 << 1;                                               // 0x00548f98: sll $v0, $v0, 1
    func_00192730();  // 192730                                 // 0x00548f9c: jal 0x192730
    a0 = v1 + v0;                                               // 0x00548fa0: addu $a0, $v1, $v0
label_0x548fa4:
    a0 = *(int32_t*)(s1);                                       // 0x00548fa4: lw $a0, 0($s1)
    func_0018c030();  // 18c030                                 // 0x00548fa8: jal 0x18c030
    a1 = 0;                                                     // 0x00548fac: move $a1, $zero
label_0x548fb0:
    s4 = s4 + 1;                                                // 0x00548fb0: addiu $s4, $s4, 1
    s1 = s1 + 0x98;                                             // 0x00548fb4: addiu $s1, $s1, 0x98
    s5 = s5 + 1;                                                // 0x00548fb8: addiu $s5, $s5, 1
label_0x548fbc:
    v1 = *(uint16_t*)((s2) + 0x812);                            // 0x00548fbc: lhu $v1, 0x812($s2)
    v1 = (s4 < v1) ? 1 : 0;                                     // 0x00548fc0: slt $v1, $s4, $v1
    if (v1 != 0) goto label_0x548eb0;                           // 0x00548fc4: bnez $v1, 0x548eb0
    /* nop */                                                   // 0x00548fc8: nop 
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00548fcc: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00548fd0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00548fd4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00548fd8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00548fdc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00548fe0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00548fe4: lq $s0, 0($sp)
    return;                                                     // 0x00548fe8: jr $ra
    sp = sp + 0xb0;                                             // 0x00548fec: addiu $sp, $sp, 0xb0
}