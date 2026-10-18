/** @category game/state @status complete @author caprado */
void func_00566750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = (int64_t)a0 << 0x30;                                   // 0x00566750: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00566754: dsra32 $a0, $a0, 0x10
    if (a0 > 0) goto label_0x566768;                            // 0x00566758: bgtz $a0, 0x566768
    v0 = 0x39 << 16;                                            // 0x0056675c: lui $v0, 0x39
    goto label_0x5667a0;                                        // 0x00566760: b 0x5667a0
    v0 = 0;                                                     // 0x00566764: move $v0, $zero
label_0x566768:
    a1 = 0;                                                     // 0x00566768: move $a1, $zero
    goto label_0x566790;                                        // 0x0056676c: b 0x566790
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x00566770: addiu $v0, $v0, 0x7b40
label_0x566774:
    v1 = *(uint16_t*)((v0) + 4);                                // 0x00566774: lhu $v1, 4($v0)
    if (v1 != a0) goto label_0x566788;                          // 0x00566778: bne $v1, $a0, 0x566788
    /* nop */                                                   // 0x0056677c: nop 
    goto label_0x5667a0;                                        // 0x00566780: b 0x5667a0
    /* nop */                                                   // 0x00566784: nop 
label_0x566788:
    a1 = a1 + 1;                                                // 0x00566788: addiu $a1, $a1, 1
    v0 = v0 + 0x3c;                                             // 0x0056678c: addiu $v0, $v0, 0x3c
label_0x566790:
    v1 = (a1 < 0x100) ? 1 : 0;                                  // 0x00566790: slti $v1, $a1, 0x100
    if (v1 != 0) goto label_0x566774;                           // 0x00566794: bnez $v1, 0x566774
    /* nop */                                                   // 0x00566798: nop 
    v0 = 0;                                                     // 0x0056679c: move $v0, $zero
label_0x5667a0:
    return;                                                     // 0x005667a0: jr $ra
}