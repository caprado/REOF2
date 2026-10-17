void func_007dbf60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007dbf60: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x007dbf64: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x007dbf68: sd $ra, 0($sp)
label_0x7dbf6c:
    v1 = a0 + a1;                                               // 0x007dbf6c: addu $v1, $a0, $a1
    *(uint8_t*)((v1) + 0x1024) = 0;                             // 0x007dbf70: sb $zero, 0x1024($v1)
    a1 = a1 + 1;                                                // 0x007dbf74: addiu $a1, $a1, 1
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x007dbf78: slti $v1, $a1, 4
    /* nop */                                                   // 0x007dbf7c: nop 
    if (v1 != 0) goto label_0x7dbf6c;                           // 0x007dbf80: bnez $v1, 0x7dbf6c
    /* nop */                                                   // 0x007dbf84: nop 
    *(uint8_t*)((a0) + 0x1056) = 0;                             // 0x007dbf88: sb $zero, 0x1056($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x007dbf8c: lw $v1, 0xbb8($a0)
    v1 = v1 & 0x40;                                             // 0x007dbf90: andi $v1, $v1, 0x40
    if (v1 != 0) goto label_0x7dbfac;                           // 0x007dbf94: bnez $v1, 0x7dbfac
    /* nop */                                                   // 0x007dbf98: nop 
    a1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x007dbf9c: lhu $a1, 0x1e2($a0)
    a2 = *(int8_t*)((a0) + 0x1028);                             // 0x007dbfa0: lb $a2, 0x1028($a0)
    func_007d7050();  // 7d7050                                 // 0x007dbfa4: jal 0x7d7050
    a0 = a0 + 0x38;                                             // 0x007dbfa8: addiu $a0, $a0, 0x38
label_0x7dbfac:
    ra = *(int64_t*)(sp);                                       // 0x007dbfac: ld $ra, 0($sp)
    return;                                                     // 0x007dbfb0: jr $ra
    sp = sp + 0x10;                                             // 0x007dbfb4: addiu $sp, $sp, 0x10
}