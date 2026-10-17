void func_0054bd70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0054bd70: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x0054bd74: addiu $v0, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0054bd78: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 3);                                  // 0x0054bd7c: lb $v1, 3($a0)
    if (v1 == v0) goto label_0x54bdfc;                          // 0x0054bd80: beq $v1, $v0, 0x54bdfc
    v0 = 1;                                                     // 0x0054bd84: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54bdc8;                          // 0x0054bd88: beq $v1, $v0, 0x54bdc8
    /* nop */                                                   // 0x0054bd8c: nop 
    if (v1 == 0) goto label_0x54bda0;                           // 0x0054bd90: beqz $v1, 0x54bda0
    v0 = 0x3c;                                                  // 0x0054bd94: addiu $v0, $zero, 0x3c
    goto label_0x54be18;                                        // 0x0054bd98: b 0x54be18
    v0 = 0;                                                     // 0x0054bd9c: move $v0, $zero
label_0x54bda0:
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x0054bda0: sw $v0, 0x18($a0)
    v0 = *(int8_t*)((a0) + 3);                                  // 0x0054bda4: lb $v0, 3($a0)
    v0 = v0 + 1;                                                // 0x0054bda8: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 3) = v0;                                 // 0x0054bdac: sb $v0, 3($a0)
    func_0054c290();  // 54c290                                 // 0x0054bdb0: jal 0x54c290
    a0 = 6;                                                     // 0x0054bdb4: addiu $a0, $zero, 6
    func_005518e0();  // 5518e0                                 // 0x0054bdb8: jal 0x5518e0
    a0 = 0x20;                                                  // 0x0054bdbc: addiu $a0, $zero, 0x20
    goto label_0x54be14;                                        // 0x0054bdc0: b 0x54be14
    /* nop */                                                   // 0x0054bdc4: nop 
label_0x54bdc8:
    v0 = *(int32_t*)((a0) + 0x18);                              // 0x0054bdc8: lw $v0, 0x18($a0)
    v0 = v0 + -1;                                               // 0x0054bdcc: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x54be14;                           // 0x0054bdd0: bgez $v0, 0x54be14
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x0054bdd4: sw $v0, 0x18($a0)
    v1 = *(int8_t*)((a0) + 3);                                  // 0x0054bdd8: lb $v1, 3($a0)
    v0 = 0x3c;                                                  // 0x0054bddc: addiu $v0, $zero, 0x3c
    v1 = v1 + 1;                                                // 0x0054bde0: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 3) = v1;                                 // 0x0054bde4: sb $v1, 3($a0)
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x0054bde8: sw $v0, 0x18($a0)
    func_00550570();  // 550570                                 // 0x0054bdec: jal 0x550570
    a0 = 0x4c;                                                  // 0x0054bdf0: addiu $a0, $zero, 0x4c
    goto label_0x54be14;                                        // 0x0054bdf4: b 0x54be14
    /* nop */                                                   // 0x0054bdf8: nop 
label_0x54bdfc:
    v0 = *(int32_t*)((a0) + 0x18);                              // 0x0054bdfc: lw $v0, 0x18($a0)
    v0 = v0 + -1;                                               // 0x0054be00: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x54be14;                           // 0x0054be04: bgez $v0, 0x54be14
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x0054be08: sw $v0, 0x18($a0)
    goto label_0x54be18;                                        // 0x0054be0c: b 0x54be18
    v0 = 1;                                                     // 0x0054be10: addiu $v0, $zero, 1
label_0x54be14:
    v0 = 0;                                                     // 0x0054be14: move $v0, $zero
label_0x54be18:
    ra = *(int64_t*)(sp);                                       // 0x0054be18: ld $ra, 0($sp)
    return;                                                     // 0x0054be1c: jr $ra
    sp = sp + 0x10;                                             // 0x0054be20: addiu $sp, $sp, 0x10
}