void func_0058fea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0058fea0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058fea4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058fea8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058feac: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0058feb0: move $s0, $a0
    v0 = *(int8_t*)((s0) + 5);                                  // 0x0058feb4: lb $v0, 5($s0)
    a0 = *(int32_t*)((a0) + 0x68);                              // 0x0058feb8: lw $a0, 0x68($a0)
    if (v0 != 0) goto label_0x58feec;                           // 0x0058febc: bnez $v0, 0x58feec
    s1 = a1;                                                    // 0x0058fec0: move $s1, $a1
    a3 = *(uint8_t*)((s1) + 3);                                 // 0x0058fec4: lbu $a3, 3($s1)
    a1 = 1;                                                     // 0x0058fec8: addiu $a1, $zero, 1
    func_0065f7b0();  // 65f7b0                                 // 0x0058fecc: jal 0x65f7b0
    a2 = 0x12c;                                                 // 0x0058fed0: addiu $a2, $zero, 0x12c
    a0 = *(int8_t*)((s0) + 5);                                  // 0x0058fed4: lb $a0, 5($s0)
    v1 = 1;                                                     // 0x0058fed8: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x0058fedc: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 5) = a0;                                 // 0x0058fee0: sb $a0, 5($s0)
    goto label_0x58ff60;                                        // 0x0058fee4: b 0x58ff60
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0058fee8: sb $v1, 8($s0)
label_0x58feec:
    func_0065fc30();  // 65fc30                                 // 0x0058feec: jal 0x65fc30
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x0058fef0: lbu $a1, 3($s1)
    v1 = 2;                                                     // 0x0058fef4: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x58ff60;                          // 0x0058fef8: beq $v0, $v1, 0x58ff60
    a0 = 1;                                                     // 0x0058fefc: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x58ff54;                          // 0x0058ff00: beq $v0, $a0, 0x58ff54
    /* nop */                                                   // 0x0058ff04: nop 
    if (v0 == 0) goto label_0x58ff18;                           // 0x0058ff08: beqz $v0, 0x58ff18
    /* nop */                                                   // 0x0058ff0c: nop 
    goto label_0x58ff64;                                        // 0x0058ff10: b 0x58ff64
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058ff14: ld $ra, 0x20($sp)
label_0x58ff18:
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0058ff18: sb $v1, 4($s0)
    *(uint8_t*)((s0) + 5) = 0;                                  // 0x0058ff1c: sb $zero, 5($s0)
    v1 = *(uint8_t*)((s1) + 0xbb4);                             // 0x0058ff20: lbu $v1, 0xbb4($s1)
    if (v1 != 0) goto label_0x58ff60;                           // 0x0058ff24: bnez $v1, 0x58ff60
    /* nop */                                                   // 0x0058ff28: nop 
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x0058ff2c: lw $a0, 0x6c($s0)
    v1 = -1;                                                    // 0x0058ff30: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x58ff60;                          // 0x0058ff34: beq $a0, $v1, 0x58ff60
    /* nop */                                                   // 0x0058ff38: nop 
    a0 = a0 & 0xffff;                                           // 0x0058ff3c: andi $a0, $a0, 0xffff
    a1 = 0x3c;                                                  // 0x0058ff40: addiu $a1, $zero, 0x3c
    func_00543120();  // 543120                                 // 0x0058ff44: jal 0x543120
    a2 = 0;                                                     // 0x0058ff48: move $a2, $zero
    goto label_0x58ff60;                                        // 0x0058ff4c: b 0x58ff60
    /* nop */                                                   // 0x0058ff50: nop 
label_0x58ff54:
    v1 = 3;                                                     // 0x0058ff54: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0058ff58: sb $v1, 4($s0)
    *(uint8_t*)((s0) + 6) = a0;                                 // 0x0058ff5c: sb $a0, 6($s0)
label_0x58ff60:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058ff60: ld $ra, 0x20($sp)
label_0x58ff64:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058ff64: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058ff68: lq $s0, 0($sp)
    return;                                                     // 0x0058ff6c: jr $ra
    sp = sp + 0x30;                                             // 0x0058ff70: addiu $sp, $sp, 0x30
}