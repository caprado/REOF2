void func_006c1b08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c1b08: addiu $sp, $sp, -0x10
    v1 = a0 << 3;                                               // 0x006c1b0c: sll $v1, $a0, 3
    *(uint64_t*)(sp) = ra;                                      // 0x006c1b10: sd $ra, 0($sp)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006c1b14: lw $v0, 4($a1)
    v0 = v0 - a0;                                               // 0x006c1b18: subu $v0, $v0, $a0
    a2 = v0 << 3;                                               // 0x006c1b1c: sll $a2, $v0, 3
    if (v0 <= 0) goto label_0x6c1b40;                           // 0x006c1b20: blez $v0, 0x6c1b40
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006c1b24: sw $v0, 4($a1)
    a0 = *(int32_t*)((a1) + 8);                                 // 0x006c1b28: lw $a0, 8($a1)
    func_006c8d70();  // 6c8d70                                 // 0x006c1b2c: jal 0x6c8d70
    a1 = a0 + v1;                                               // 0x006c1b30: addu $a1, $a0, $v1
    goto label_0x6c1b54;                                        // 0x006c1b34: b 0x6c1b54
    v0 = 0;                                                     // 0x006c1b38: move $v0, $zero
    /* nop */                                                   // 0x006c1b3c: nop 
label_0x6c1b40:
    a0 = *(int32_t*)((a1) + 8);                                 // 0x006c1b40: lw $a0, 8($a1)
    v1 = 1;                                                     // 0x006c1b44: addiu $v1, $zero, 1
    *(uint32_t*)((a1) + 4) = v1;                                // 0x006c1b48: sw $v1, 4($a1)
    v0 = 0;                                                     // 0x006c1b4c: move $v0, $zero
    *(uint64_t*)(a0) = 0;                                       // 0x006c1b50: sd $zero, 0($a0)
label_0x6c1b54:
    ra = *(int64_t*)(sp);                                       // 0x006c1b54: ld $ra, 0($sp)
    return;                                                     // 0x006c1b58: jr $ra
    sp = sp + 0x10;                                             // 0x006c1b5c: addiu $sp, $sp, 0x10
}