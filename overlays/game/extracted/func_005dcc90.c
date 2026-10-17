void func_005dcc90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dcc90: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005dcc94: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dcc98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dcc9c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dcca0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5dccd8;                          // 0x005dcca4: beq $a1, $v1, 0x5dccd8
    s0 = a0;                                                    // 0x005dcca8: move $s0, $a0
    if (a1 == 0) goto label_0x5dccbc;                           // 0x005dccac: beqz $a1, 0x5dccbc
    /* nop */                                                   // 0x005dccb0: nop 
    goto label_0x5dcd04;                                        // 0x005dccb4: b 0x5dcd04
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dccb8: ld $ra, 0x10($sp)
label_0x5dccbc:
    v0 = a1 + 1;                                                // 0x005dccbc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dccc0: mtc1 $zero, $f12
    a1 = 0x1b;                                                  // 0x005dccc4: addiu $a1, $zero, 0x1b
    func_005decc0();  // 5decc0                                 // 0x005dccc8: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dcccc: sb $v0, 0xa($s0)
    goto label_0x5dcd00;                                        // 0x005dccd0: b 0x5dcd00
    /* nop */                                                   // 0x005dccd4: nop 
label_0x5dccd8:
    v0 = 0x3f80 << 16;                                          // 0x005dccd8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dccdc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dcce0: jal 0x55eb00
    /* nop */                                                   // 0x005dcce4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dcce8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dccec: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dcd00;                           // 0x005dccf0: blez $v1, 0x5dcd00
    a0 = s0;                                                    // 0x005dccf4: move $a0, $s0
    func_005de500();  // 5de500                                 // 0x005dccf8: jal 0x5de500
    /* nop */                                                   // 0x005dccfc: nop 
label_0x5dcd00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dcd00: ld $ra, 0x10($sp)
label_0x5dcd04:
    s0 = *(vec128_t*)(sp);                                      // 0x005dcd04: lq $s0, 0($sp)
    return;                                                     // 0x005dcd08: jr $ra
    sp = sp + 0x20;                                             // 0x005dcd0c: addiu $sp, $sp, 0x20
}