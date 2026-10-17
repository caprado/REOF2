void func_00712ff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00712ff0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00712ff4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00712ff8: sq $s0, 0($sp)
    func_00600450();  // 600450                                 // 0x00712ffc: jal 0x600450
    s0 = a0;                                                    // 0x00713000: move $s0, $a0
    if (v0 != 0) goto label_0x713028;                           // 0x00713004: bnez $v0, 0x713028
    a1 = 1;                                                     // 0x00713008: addiu $a1, $zero, 1
    func_00713080();  // 713080                                 // 0x0071300c: jal 0x713080
    a0 = s0;                                                    // 0x00713010: move $a0, $s0
    a0 = s0;                                                    // 0x00713014: move $a0, $s0
    func_006005d0();  // 6005d0                                 // 0x00713018: jal 0x6005d0
    a1 = s0 + 0x10c0;                                           // 0x0071301c: addiu $a1, $s0, 0x10c0
    goto label_0x713068;                                        // 0x00713020: b 0x713068
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00713024: ld $ra, 0x10($sp)
label_0x713028:
    if (v0 != a1) goto label_0x71303c;                          // 0x00713028: bne $v0, $a1, 0x71303c
    a0 = 0x50;                                                  // 0x0071302c: addiu $a0, $zero, 0x50
    v0 = 3;                                                     // 0x00713030: addiu $v0, $zero, 3
    goto label_0x713058;                                        // 0x00713034: b 0x713058
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x00713038: sb $v0, 0xfeb($s0)
label_0x71303c:
    func_005433f0();  // 5433f0                                 // 0x0071303c: jal 0x5433f0
    /* nop */                                                   // 0x00713040: nop 
    v0 = 4;                                                     // 0x00713044: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x00713048: sb $v0, 0xfeb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x0071304c: sh $zero, 0x540($s0)
    func_00600f60();  // 600f60                                 // 0x00713050: jal 0x600f60
    a0 = *(uint8_t*)((s0) + 0xfd1);                             // 0x00713054: lbu $a0, 0xfd1($s0)
label_0x713058:
    a0 = s0;                                                    // 0x00713058: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x0071305c: jal 0x663d10
    a1 = 0;                                                     // 0x00713060: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00713064: ld $ra, 0x10($sp)
label_0x713068:
    s0 = *(vec128_t*)(sp);                                      // 0x00713068: lq $s0, 0($sp)
    return;                                                     // 0x0071306c: jr $ra
    sp = sp + 0x20;                                             // 0x00713070: addiu $sp, $sp, 0x20
}