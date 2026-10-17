void func_005ecd50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ecd50: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005ecd54: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ecd58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ecd5c: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005ecd60: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x005ecd64: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005ecd68: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005ecd6c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5ece28;                          // 0x005ecd70: beq $a1, $v1, 0x5ece28
    s0 = a0;                                                    // 0x005ecd74: move $s0, $a0
    v1 = 1;                                                     // 0x005ecd78: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5ecdac;                          // 0x005ecd7c: beq $a1, $v1, 0x5ecdac
    /* nop */                                                   // 0x005ecd80: nop 
    if (a1 == 0) goto label_0x5ecd94;                           // 0x005ecd84: beqz $a1, 0x5ecd94
    /* nop */                                                   // 0x005ecd88: nop 
    goto label_0x5ecea0;                                        // 0x005ecd8c: b 0x5ecea0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ecd90: ld $ra, 0x10($sp)
label_0x5ecd94:
    v0 = a1 + 1;                                                // 0x005ecd94: addiu $v0, $a1, 1
    a1 = 0x1d;                                                  // 0x005ecd98: addiu $a1, $zero, 0x1d
    func_005f0c30();  // 5f0c30                                 // 0x005ecd9c: jal 0x5f0c30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ecda0: sb $v0, 0xa($s0)
    goto label_0x5ece9c;                                        // 0x005ecda4: b 0x5ece9c
    /* nop */                                                   // 0x005ecda8: nop 
label_0x5ecdac:
    v0 = 0x3f80 << 16;                                          // 0x005ecdac: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ecdb0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ecdb4: jal 0x55eb00
    /* nop */                                                   // 0x005ecdb8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ecdbc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ecdc0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ecdec;                           // 0x005ecdc4: blez $v1, 0x5ecdec
    /* nop */                                                   // 0x005ecdc8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ecdcc: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005ecdd0: move $a0, $s0
    a1 = 0x22;                                                  // 0x005ecdd4: addiu $a1, $zero, 0x22
    v0 = v0 + 1;                                                // 0x005ecdd8: addiu $v0, $v0, 1
    func_005f0c30();  // 5f0c30                                 // 0x005ecddc: jal 0x5f0c30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ecde0: sb $v0, 0xa($s0)
    goto label_0x5ece9c;                                        // 0x005ecde4: b 0x5ece9c
    /* nop */                                                   // 0x005ecde8: nop 
label_0x5ecdec:
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x005ecdec: lbu $v1, 0x174($s0)
    a1 = 1;                                                     // 0x005ecdf0: addiu $a1, $zero, 1
    if (v1 != a1) goto label_0x5ece9c;                          // 0x005ecdf4: bne $v1, $a1, 0x5ece9c
    /* nop */                                                   // 0x005ecdf8: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005ecdfc: lwc1 $f1, 0x1e4($s0)
    v1 = 0x42c8 << 16;                                          // 0x005ece00: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ece04: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ece08: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ece0c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5ece9c;                          // 0x005ece10: bc1t 0x5ece9c
    a0 = s0;                                                    // 0x005ece14: move $a0, $s0
    func_005f1a50();  // 5f1a50                                 // 0x005ece18: jal 0x5f1a50
    a2 = 0;                                                     // 0x005ece1c: move $a2, $zero
    goto label_0x5ece9c;                                        // 0x005ece20: b 0x5ece9c
    /* nop */                                                   // 0x005ece24: nop 
label_0x5ece28:
    v0 = 0x3f80 << 16;                                          // 0x005ece28: lui $v0, 0x3f80
    v1 = 4;                                                     // 0x005ece2c: addiu $v1, $zero, 4
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ece30: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ece34: jal 0x55eb00
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x005ece38: sh $v1, 0x546($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ece3c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ece40: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ece9c;                           // 0x005ece44: blez $v1, 0x5ece9c
    /* nop */                                                   // 0x005ece48: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ece4c: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005ece50: lui $v1, 0x76
    v1 = 0x00760674;  // v1 + 0x674                             // 0x005ece54: addiu $v1, $v1, 0x674
    v0 = 1;                                                     // 0x005ece58: addiu $v0, $zero, 1
    a0 = a1 << 1;                                               // 0x005ece5c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005ece60: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005ece64: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005ece68: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005ece6c: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5ece90;                          // 0x005ece70: bne $v1, $v0, 0x5ece90
    a0 = s0;                                                    // 0x005ece74: move $a0, $s0
    a1 = 4;                                                     // 0x005ece78: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x005ece7c: move $a0, $s0
    func_005f1010();  // 5f1010                                 // 0x005ece80: jal 0x5f1010
    a2 = a1;                                                    // 0x005ece84: move $a2, $a1
    goto label_0x5ece9c;                                        // 0x005ece88: b 0x5ece9c
    /* nop */                                                   // 0x005ece8c: nop 
label_0x5ece90:
    a1 = 4;                                                     // 0x005ece90: addiu $a1, $zero, 4
    func_005f1010();  // 5f1010                                 // 0x005ece94: jal 0x5f1010
    a2 = 2;                                                     // 0x005ece98: addiu $a2, $zero, 2
label_0x5ece9c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ece9c: ld $ra, 0x10($sp)
label_0x5ecea0:
    s0 = *(vec128_t*)(sp);                                      // 0x005ecea0: lq $s0, 0($sp)
    return;                                                     // 0x005ecea4: jr $ra
    sp = sp + 0x20;                                             // 0x005ecea8: addiu $sp, $sp, 0x20
}