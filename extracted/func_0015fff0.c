void func_0015fff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0015fff0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0015fff4: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0015fff8: sd $ra, 0x48($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015fffc: jal 0x15fc80
    s0 = a0;                                                    // 0x00160000: move $s0, $a0
    a1 = sp;                                                    // 0x00160004: move $a1, $sp
    if (v0 != 0) goto label_0x160028;                           // 0x00160008: bnez $v0, 0x160028
    a0 = s0;                                                    // 0x0016000c: move $a0, $s0
    a0 = 0x22 << 16;                                            // 0x00160010: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x00160014: jal 0x163410
    a0 = 0x00227ea8;  // a0 + 0x7ea8                            // 0x00160018: addiu $a0, $a0, 0x7ea8
    goto label_0x160034;                                        // 0x0016001c: b 0x160034
    v0 = 0;                                                     // 0x00160020: move $v0, $zero
    /* nop */                                                   // 0x00160024: nop 
label_0x160028:
    func_0015fb48();  // 15fb48                                 // 0x00160028: jal 0x15fb48
    /* nop */                                                   // 0x0016002c: nop 
    v0 = *(int32_t*)(sp);                                       // 0x00160030: lw $v0, 0($sp)
label_0x160034:
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x00160034: ld $s0, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00160038: ld $ra, 0x48($sp)
    return;                                                     // 0x0016003c: jr $ra
    sp = sp + 0x50;                                             // 0x00160040: addiu $sp, $sp, 0x50
}