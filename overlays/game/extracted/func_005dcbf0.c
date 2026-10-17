void func_005dcbf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005dcbf0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005dcbf4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005dcbf8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dcbfc: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x11c);                             // 0x005dcc00: lw $s0, 0x11c($a0)
    if (s0 == 0) goto label_0x5dcc7c;                           // 0x005dcc04: beqz $s0, 0x5dcc7c
    s1 = a0;                                                    // 0x005dcc08: move $s1, $a0
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x005dcc0c: lbu $a1, 0xa($s1)
    v1 = 1;                                                     // 0x005dcc10: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5dcc54;                          // 0x005dcc14: beq $a1, $v1, 0x5dcc54
    /* nop */                                                   // 0x005dcc18: nop 
    if (a1 == 0) goto label_0x5dcc2c;                           // 0x005dcc1c: beqz $a1, 0x5dcc2c
    /* nop */                                                   // 0x005dcc20: nop 
    goto label_0x5dcc80;                                        // 0x005dcc24: b 0x5dcc80
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dcc28: ld $ra, 0x20($sp)
label_0x5dcc2c:
    v0 = a1 + 1;                                                // 0x005dcc2c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dcc30: mtc1 $zero, $f12
    a1 = 0x1a;                                                  // 0x005dcc34: addiu $a1, $zero, 0x1a
    func_005decc0();  // 5decc0                                 // 0x005dcc38: jal 0x5decc0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005dcc3c: sb $v0, 0xa($s1)
    a1 = *(int8_t*)((s0) + 3);                                  // 0x005dcc40: lb $a1, 3($s0)
    func_0057df80();  // 57df80                                 // 0x005dcc44: jal 0x57df80
    a0 = s1;                                                    // 0x005dcc48: move $a0, $s1
    goto label_0x5dcc7c;                                        // 0x005dcc4c: b 0x5dcc7c
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005dcc50: sh $v0, 0x92($s1)
label_0x5dcc54:
    v0 = 0x3f80 << 16;                                          // 0x005dcc54: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dcc58: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dcc5c: jal 0x55eb00
    /* nop */                                                   // 0x005dcc60: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dcc64: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dcc68: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dcc7c;                           // 0x005dcc6c: blez $v1, 0x5dcc7c
    a0 = s1;                                                    // 0x005dcc70: move $a0, $s1
    func_005de5b0();  // 5de5b0                                 // 0x005dcc74: jal 0x5de5b0
    /* nop */                                                   // 0x005dcc78: nop 
label_0x5dcc7c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dcc7c: ld $ra, 0x20($sp)
label_0x5dcc80:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005dcc80: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005dcc84: lq $s0, 0($sp)
    return;                                                     // 0x005dcc88: jr $ra
    sp = sp + 0x30;                                             // 0x005dcc8c: addiu $sp, $sp, 0x30
}