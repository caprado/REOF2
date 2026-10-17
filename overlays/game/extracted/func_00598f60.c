void func_00598f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00598f60: addiu $sp, $sp, -0x40
    v1 = 2;                                                     // 0x00598f64: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00598f68: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00598f6c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00598f70: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00598f74: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00598f78: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x40);                              // 0x00598f7c: lw $s1, 0x40($a0)
    s0 = *(int32_t*)((a0) + 0x34);                              // 0x00598f80: lw $s0, 0x34($a0)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00598f84: lbu $a0, 2($s0)
    if (a0 == v1) goto label_0x599084;                          // 0x00598f88: beq $a0, $v1, 0x599084
    /* nop */                                                   // 0x00598f8c: nop 
    v1 = 1;                                                     // 0x00598f90: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x599108;                          // 0x00598f94: beq $a0, $v1, 0x599108
    /* nop */                                                   // 0x00598f98: nop 
    if (a0 == 0) goto label_0x598fac;                           // 0x00598f9c: beqz $a0, 0x598fac
    /* nop */                                                   // 0x00598fa0: nop 
    goto label_0x5990a8;                                        // 0x00598fa4: b 0x5990a8
    v1 = *(int32_t*)((s1) + 0x58);                              // 0x00598fa8: lw $v1, 0x58($s1)
label_0x598fac:
    at = 0x49 << 16;                                            // 0x00598fac: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00598fb0: lbu $a0, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00598fb4: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x599108;                          // 0x00598fb8: bne $a0, $v1, 0x599108
    /* nop */                                                   // 0x00598fbc: nop 
    func_001afb80();  // 1afb80                                 // 0x00598fc0: jal 0x1afb80
    a0 = s0;                                                    // 0x00598fc4: move $a0, $s0
    if (v0 == 0) goto label_0x599044;                           // 0x00598fc8: beqz $v0, 0x599044
    v1 = 0x430c << 16;                                          // 0x00598fcc: lui $v1, 0x430c
    at = 0x31 << 16;                                            // 0x00598fd0: lui $at, 0x31
    v1 = 0x49 << 16;                                            // 0x00598fd4: lui $v1, 0x49
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x00598fd8: lhu $a0, 0x37ba($at)
    v1 = 0x00490212;  // v1 + 0x212                             // 0x00598fdc: addiu $v1, $v1, 0x212
    a3 = 5;                                                     // 0x00598fe0: addiu $a3, $zero, 5
    a2 = 1;                                                     // 0x00598fe4: addiu $a2, $zero, 1
    at = 0x31 << 16;                                            // 0x00598fe8: lui $at, 0x31
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x00598fec: lhu $a1, 0x37bc($at)
    at = 0x31 << 16;                                            // 0x00598ff0: lui $at, 0x31
    g_003137c0 = a0;  // Global at 0x003137c0                   // 0x00598ff4: sh $a0, 0x37c0($at)
    t0 = *(int32_t*)((s1) + 0x44);                              // 0x00598ff8: lw $t0, 0x44($s1)
    a0 = a1 << 1;                                               // 0x00598ffc: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00599000: addu $a0, $a0, $a1
    at = 0x31 << 16;                                            // 0x00599004: lui $at, 0x31
    a0 = a0 << 2;                                               // 0x00599008: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x0059900c: addu $a0, $v1, $a0
    g_003137c2 = t0;  // Global at 0x003137c2                   // 0x00599010: sh $t0, 0x37c2($at)
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x00599014: lw $v1, 0x48($s1)
    at = 0x49 << 16;                                            // 0x00599018: lui $at, 0x49
    g_004912d5 = v1;  // Global at 0x004912d5                   // 0x0059901c: sb $v1, 0x12d5($at)
    at = 0x49 << 16;                                            // 0x00599020: lui $at, 0x49
    g_004912d7 = a3;  // Global at 0x004912d7                   // 0x00599024: sb $a3, 0x12d7($at)
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x00599028: lw $a1, 0x40($s1)
    v1 = *(uint16_t*)(a0);                                      // 0x0059902c: lhu $v1, 0($a0)
    a1 = a2 << a1;                                              // 0x00599030: sllv $a1, $a2, $a1
    a1 = a1 & 0xffff;                                           // 0x00599034: andi $a1, $a1, 0xffff
    v1 = v1 | a1;                                               // 0x00599038: or $v1, $v1, $a1
    *(uint16_t*)(a0) = v1;                                      // 0x0059903c: sh $v1, 0($a0)
    v1 = 0x430c << 16;                                          // 0x00599040: lui $v1, 0x430c
label_0x599044:
    a1 = 0x25 << 16;                                            // 0x00599044: lui $a1, 0x25
    *(uint32_t*)((s0) + 0xacc) = v1;                            // 0x00599048: sw $v1, 0xacc($s0)
    a1 = 0x002497d8;  // a1 + -0x6828                           // 0x0059904c: addiu $a1, $a1, -0x6828
    a2 = *(int32_t*)((s2) + 0x54);                              // 0x00599050: lw $a2, 0x54($s2)
    a0 = 1;                                                     // 0x00599054: addiu $a0, $zero, 1
    v1 = 0xff;                                                  // 0x00599058: addiu $v1, $zero, 0xff
    a1 = a1 + a2;                                               // 0x0059905c: addu $a1, $a1, $a2
    a1 = *(uint8_t*)(a1);                                       // 0x00599060: lbu $a1, 0($a1)
    a1 = a1 + 0x1f;                                             // 0x00599064: addiu $a1, $a1, 0x1f
    *(uint8_t*)((s0) + 0xab9) = a1;                             // 0x00599068: sb $a1, 0xab9($s0)
    *(uint8_t*)((s0) + 0xab8) = a0;                             // 0x0059906c: sb $a0, 0xab8($s0)
    *(uint8_t*)((s0) + 0xaba) = a0;                             // 0x00599070: sb $a0, 0xaba($s0)
    a0 = *(int32_t*)((s1) + 0x40);                              // 0x00599074: lw $a0, 0x40($s1)
    *(uint8_t*)((s0) + 0xad0) = a0;                             // 0x00599078: sb $a0, 0xad0($s0)
    goto label_0x5990a4;                                        // 0x0059907c: b 0x5990a4
    *(uint8_t*)((s0) + 0xad1) = v1;                             // 0x00599080: sb $v1, 0xad1($s0)
label_0x599084:
    a0 = 7;                                                     // 0x00599084: addiu $a0, $zero, 7
    v1 = 1;                                                     // 0x00599088: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xab9) = a0;                             // 0x0059908c: sb $a0, 0xab9($s0)
    *(uint8_t*)((s0) + 0xab8) = v1;                             // 0x00599090: sb $v1, 0xab8($s0)
    a0 = 0x4328 << 16;                                          // 0x00599094: lui $a0, 0x4328
    v1 = 0xff;                                                  // 0x00599098: addiu $v1, $zero, 0xff
    *(uint32_t*)((s0) + 0xacc) = a0;                            // 0x0059909c: sw $a0, 0xacc($s0)
    *(uint8_t*)((s0) + 0xad1) = v1;                             // 0x005990a0: sb $v1, 0xad1($s0)
label_0x5990a4:
    v1 = *(int32_t*)((s1) + 0x58);                              // 0x005990a4: lw $v1, 0x58($s1)
label_0x5990a8:
    v1 = v1 + -0x8000;                                          // 0x005990a8: addiu $v1, $v1, -0x8000
    v1 = v1 & 0xffff;                                           // 0x005990ac: andi $v1, $v1, 0xffff
    *(uint32_t*)((s0) + 0xac8) = v1;                            // 0x005990b0: sw $v1, 0xac8($s0)
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x005990b4: lw $v1, 0x4c($s1)
    *(uint8_t*)((s0) + 0xabb) = v1;                             // 0x005990b8: sb $v1, 0xabb($s0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x005990bc: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x599108;                           // 0x005990c0: bnez $v1, 0x599108
    /* nop */                                                   // 0x005990c4: nop 
    at = 0x49 << 16;                                            // 0x005990c8: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005990cc: lbu $a0, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x005990d0: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x599108;                          // 0x005990d4: bne $a0, $v1, 0x599108
    /* nop */                                                   // 0x005990d8: nop 
    a0 = *(int8_t*)((s1) + 0x73);                               // 0x005990dc: lb $a0, 0x73($s1)
    v1 = 1;                                                     // 0x005990e0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x599108;                          // 0x005990e4: bne $a0, $v1, 0x599108
    /* nop */                                                   // 0x005990e8: nop 
    v0 = -1;                                                    // 0x005990ec: addiu $v0, $zero, -1
    *(uint8_t*)((s1) + 0x73) = v0;                              // 0x005990f0: sb $v0, 0x73($s1)
    v1 = *(uint16_t*)((s1) + 0x6a);                             // 0x005990f4: lhu $v1, 0x6a($s1)
    v0 = v1 & 0xf000;                                           // 0x005990f8: andi $v0, $v1, 0xf000
    a1 = v1 & 0x1ff;                                            // 0x005990fc: andi $a1, $v1, 0x1ff
    func_0059a140();  // 59a140                                 // 0x00599100: jal 0x59a140
    a0 = v0 >> 0xc;                                             // 0x00599104: sra $a0, $v0, 0xc
label_0x599108:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00599108: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059910c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00599110: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00599114: lq $s0, 0($sp)
    return;                                                     // 0x00599118: jr $ra
    sp = sp + 0x40;                                             // 0x0059911c: addiu $sp, $sp, 0x40
}