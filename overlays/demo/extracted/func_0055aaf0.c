/** @category game/ui @status complete @author caprado */
void func_0055aaf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055aaf0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0055aaf4: sd $ra, 0($sp)
    func_0055a1b0();  // 55a1b0                                 // 0x0055aaf8: jal 0x55a1b0
    t9 = a0;                                                    // 0x0055aafc: move $t9, $a0
    a1 = t9 + 0x13b8;                                           // 0x0055ab00: addiu $a1, $t9, 0x13b8
    a2 = 0;                                                     // 0x0055ab04: move $a2, $zero
    goto label_0x55ab1c;                                        // 0x0055ab08: b 0x55ab1c
    a0 = 1;                                                     // 0x0055ab0c: addiu $a0, $zero, 1
label_0x55ab10:
    *(uint16_t*)((a1) + 2) = a0;                                // 0x0055ab10: sh $a0, 2($a1)
    a2 = a2 + 1;                                                // 0x0055ab14: addiu $a2, $a2, 1
    a1 = a1 + 0x48;                                             // 0x0055ab18: addiu $a1, $a1, 0x48
label_0x55ab1c:
    v1 = *(int32_t*)((t9) + 0x260);                             // 0x0055ab1c: lw $v1, 0x260($t9)
    v1 = (a2 < v1) ? 1 : 0;                                     // 0x0055ab20: slt $v1, $a2, $v1
    if (v1 != 0) goto label_0x55ab10;                           // 0x0055ab24: bnez $v1, 0x55ab10
    /* nop */                                                   // 0x0055ab28: nop 
    goto label_0x55ab44;                                        // 0x0055ab2c: b 0x55ab44
    v1 = (a2 < 0x23) ? 1 : 0;                                   // 0x0055ab30: slti $v1, $a2, 0x23
label_0x55ab34:
    *(uint16_t*)((a1) + 2) = 0;                                 // 0x0055ab34: sh $zero, 2($a1)
    a2 = a2 + 1;                                                // 0x0055ab38: addiu $a2, $a2, 1
    a1 = a1 + 0x48;                                             // 0x0055ab3c: addiu $a1, $a1, 0x48
    v1 = (a2 < 0x23) ? 1 : 0;                                   // 0x0055ab40: slti $v1, $a2, 0x23
label_0x55ab44:
    /* nop */                                                   // 0x0055ab44: nop 
    if (v1 != 0) goto label_0x55ab34;                           // 0x0055ab48: bnez $v1, 0x55ab34
    /* nop */                                                   // 0x0055ab4c: nop 
    goto label_0x55ab64;                                        // 0x0055ab50: b 0x55ab64
    a0 = 1;                                                     // 0x0055ab54: addiu $a0, $zero, 1
label_0x55ab58:
    *(uint16_t*)((a1) + 2) = a0;                                // 0x0055ab58: sh $a0, 2($a1)
    a2 = a2 + 1;                                                // 0x0055ab5c: addiu $a2, $a2, 1
    a1 = a1 + 0x48;                                             // 0x0055ab60: addiu $a1, $a1, 0x48
label_0x55ab64:
    v1 = (a2 < 0x3b) ? 1 : 0;                                   // 0x0055ab64: slti $v1, $a2, 0x3b
    /* nop */                                                   // 0x0055ab68: nop 
    if (v1 != 0) goto label_0x55ab58;                           // 0x0055ab6c: bnez $v1, 0x55ab58
    /* nop */                                                   // 0x0055ab70: nop 
    a1 = t9 + 0x1b08;                                           // 0x0055ab74: addiu $a1, $t9, 0x1b08
    a0 = 0x3e;                                                  // 0x0055ab78: addiu $a0, $zero, 0x3e
label_0x55ab7c:
    a0 = a0 + 1;                                                // 0x0055ab7c: addiu $a0, $a0, 1
    *(uint16_t*)((a1) + 2) = 0;                                 // 0x0055ab80: sh $zero, 2($a1)
    v1 = (a0 < 0x63) ? 1 : 0;                                   // 0x0055ab84: slti $v1, $a0, 0x63
    a1 = a1 + 0x48;                                             // 0x0055ab88: addiu $a1, $a1, 0x48
    /* nop */                                                   // 0x0055ab8c: nop 
    if (v1 != 0) goto label_0x55ab7c;                           // 0x0055ab90: bnez $v1, 0x55ab7c
    /* nop */                                                   // 0x0055ab94: nop 
    *(uint16_t*)((t9) + 0x2572) = 0;                            // 0x0055ab98: sh $zero, 0x2572($t9)
    a2 = t9 + 0x1370;                                           // 0x0055ab9c: addiu $a2, $t9, 0x1370
    a1 = 0x23;                                                  // 0x0055aba0: addiu $a1, $zero, 0x23
    a0 = 1;                                                     // 0x0055aba4: addiu $a0, $zero, 1
label_0x55aba8:
    a1 = a1 + 1;                                                // 0x0055aba8: addiu $a1, $a1, 1
    *(uint16_t*)((a2) + 2) = a0;                                // 0x0055abac: sh $a0, 2($a2)
    v1 = (a1 < 0x3e) ? 1 : 0;                                   // 0x0055abb0: slti $v1, $a1, 0x3e
    a2 = a2 + 0x48;                                             // 0x0055abb4: addiu $a2, $a2, 0x48
    /* nop */                                                   // 0x0055abb8: nop 
    if (v1 != 0) goto label_0x55aba8;                           // 0x0055abbc: bnez $v1, 0x55aba8
    /* nop */                                                   // 0x0055abc0: nop 
    *(uint16_t*)((t9) + 0x13ba) = 0;                            // 0x0055abc4: sh $zero, 0x13ba($t9)
    *(uint16_t*)((t9) + 0x1402) = 0;                            // 0x0055abc8: sh $zero, 0x1402($t9)
    ra = *(int64_t*)(sp);                                       // 0x0055abcc: ld $ra, 0($sp)
    return;                                                     // 0x0055abd0: jr $ra
    sp = sp + 0x10;                                             // 0x0055abd4: addiu $sp, $sp, 0x10
}