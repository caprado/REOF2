void func_005e6280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e6280: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005e6284: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e6288: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e628c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e6290: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e62d4;                          // 0x005e6294: beq $a1, $v1, 0x5e62d4
    s0 = a0;                                                    // 0x005e6298: move $s0, $a0
    if (a1 == 0) goto label_0x5e62ac;                           // 0x005e629c: beqz $a1, 0x5e62ac
    /* nop */                                                   // 0x005e62a0: nop 
    goto label_0x5e6314;                                        // 0x005e62a4: b 0x5e6314
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e62a8: ld $ra, 0x10($sp)
label_0x5e62ac:
    v0 = a1 + 1;                                                // 0x005e62ac: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x005e62b0: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e62b4: sb $v0, 0xa($s0)
    a1 = 7;                                                     // 0x005e62b8: addiu $a1, $zero, 7
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005e62bc: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x005e62c0: andi $v0, $v0, 0xfe
    func_005e94f0();  // 5e94f0                                 // 0x005e62c4: jal 0x5e94f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005e62c8: sb $v0, 0x115($s0)
    goto label_0x5e6310;                                        // 0x005e62cc: b 0x5e6310
    /* nop */                                                   // 0x005e62d0: nop 
label_0x5e62d4:
    v0 = 0x3f80 << 16;                                          // 0x005e62d4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e62d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e62dc: jal 0x55eb00
    /* nop */                                                   // 0x005e62e0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e62e4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e62e8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e6310;                           // 0x005e62ec: blez $v1, 0x5e6310
    /* nop */                                                   // 0x005e62f0: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005e62f4: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005e62f8: move $a0, $s0
    a1 = 1;                                                     // 0x005e62fc: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x005e6300: addiu $a2, $zero, 2
    v0 = v0 | 1;                                                // 0x005e6304: ori $v0, $v0, 1
    func_005e90d0();  // 5e90d0                                 // 0x005e6308: jal 0x5e90d0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005e630c: sb $v0, 0x115($s0)
label_0x5e6310:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e6310: ld $ra, 0x10($sp)
label_0x5e6314:
    s0 = *(vec128_t*)(sp);                                      // 0x005e6314: lq $s0, 0($sp)
    return;                                                     // 0x005e6318: jr $ra
    sp = sp + 0x20;                                             // 0x005e631c: addiu $sp, $sp, 0x20
}