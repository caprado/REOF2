void func_006cadc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006cadc0: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x006cadc4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cadc8: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006cadcc: sd $s0, 0($sp)
    s1 = 0;                                                     // 0x006cadd0: move $s1, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006cadd4: sd $ra, 0x20($sp)
    if (a1 != v0) goto label_0x6cae68;                          // 0x006cadd8: bne $a1, $v0, 0x6cae68
    s0 = a0;                                                    // 0x006caddc: move $s0, $a0
    v0 = 3;                                                     // 0x006cade0: addiu $v0, $zero, 3
    if (a3 != v0) goto label_0x6cae54;                          // 0x006cade4: bne $a3, $v0, 0x6cae54
    a1 = a2;                                                    // 0x006cade8: move $a1, $a2
    func_006fc760();  // 6fc760                                 // 0x006cadec: jal 0x6fc760
    /* nop */                                                   // 0x006cadf0: nop 
    a1 = v0;                                                    // 0x006cadf4: move $a1, $v0
    a0 = s0;                                                    // 0x006cadf8: move $a0, $s0
    func_006cae80();  // 6cae80                                 // 0x006cadfc: jal 0x6cae80
    a2 = 1;                                                     // 0x006cae00: addiu $a2, $zero, 1
    s1 = v0;                                                    // 0x006cae04: move $s1, $v0
    if (s1 != 0) goto label_0x6cae2c;                           // 0x006cae08: bnez $s1, 0x6cae2c
    a0 = 0xb;                                                   // 0x006cae0c: addiu $a0, $zero, 0xb
    a1 = 0xd6;                                                  // 0x006cae10: addiu $a1, $zero, 0xd6
    a2 = 0x9d;                                                  // 0x006cae14: addiu $a2, $zero, 0x9d
    a3 = 0;                                                     // 0x006cae18: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cae1c: jal 0x6d3230
    t0 = 0;                                                     // 0x006cae20: move $t0, $zero
    goto label_0x6cae6c;                                        // 0x006cae24: b 0x6cae6c
    v0 = ((unsigned)0 < (unsigned)s1) ? 1 : 0;                  // 0x006cae28: sltu $v0, $zero, $s1
label_0x6cae2c:
    func_006fc780();  // 6fc780                                 // 0x006cae2c: jal 0x6fc780
    /* nop */                                                   // 0x006cae30: nop 
    func_00106888();  // 106888                                 // 0x006cae34: jal 0x106888
    a0 = v0;                                                    // 0x006cae38: move $a0, $v0
    a0 = s0;                                                    // 0x006cae3c: move $a0, $s0
    a1 = v0;                                                    // 0x006cae40: move $a1, $v0
    func_006cae80();  // 6cae80                                 // 0x006cae44: jal 0x6cae80
    a2 = 1;                                                     // 0x006cae48: addiu $a2, $zero, 1
    goto label_0x6cae68;                                        // 0x006cae4c: b 0x6cae68
    s1 = v0;                                                    // 0x006cae50: move $s1, $v0
label_0x6cae54:
    a2 = (int64_t)a3 << 0x20;                                   // 0x006cae54: dsll32 $a2, $a3, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006cae58: dsra32 $a2, $a2, 0
    func_006cae80();  // 6cae80                                 // 0x006cae5c: jal 0x6cae80
    a0 = s0;                                                    // 0x006cae60: move $a0, $s0
    s1 = v0;                                                    // 0x006cae64: move $s1, $v0
label_0x6cae68:
    v0 = ((unsigned)0 < (unsigned)s1) ? 1 : 0;                  // 0x006cae68: sltu $v0, $zero, $s1
label_0x6cae6c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cae6c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cae70: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cae74: ld $s0, 0($sp)
    return;                                                     // 0x006cae78: jr $ra
    sp = sp + 0x30;                                             // 0x006cae7c: addiu $sp, $sp, 0x30
}