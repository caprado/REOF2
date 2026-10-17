void func_00670530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a0);                                       // 0x00670530: lbu $v1, 0($a0)
    if (v1 < 0) goto label_0x67054c;                            // 0x00670534: bltz $v1, 0x67054c
    v0 = 0;                                                     // 0x00670538: move $v0, $zero
    v0 = (v1 < 0x10) ? 1 : 0;                                   // 0x0067053c: slti $v0, $v1, 0x10
    if (v0 != 0) goto label_0x670554;                           // 0x00670540: bnez $v0, 0x670554
    a0 = 0x39 << 16;                                            // 0x00670544: lui $a0, 0x39
    v0 = 0;                                                     // 0x00670548: move $v0, $zero
label_0x67054c:
    goto label_0x6705b0;                                        // 0x0067054c: b 0x6705b0
    /* nop */                                                   // 0x00670550: nop 
label_0x670554:
    a1 = 0;                                                     // 0x00670554: move $a1, $zero
    goto label_0x670598;                                        // 0x00670558: b 0x670598
    a0 = 0x00396e10;  // a0 + 0x6e10                            // 0x0067055c: addiu $a0, $a0, 0x6e10
label_0x670560:
    v0 = *(int8_t*)(a0);                                        // 0x00670560: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x67058c;                           // 0x00670564: beqz $v0, 0x67058c
    v0 = a1 + 1;                                                // 0x00670568: addiu $v0, $a1, 1
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x0067056c: lbu $v0, 2($a0)
    if (v0 != v1) goto label_0x670588;                          // 0x00670570: bne $v0, $v1, 0x670588
    /* nop */                                                   // 0x00670574: nop 
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x00670578: lw $v0, 0x20($a0)
    v0 = v0 | 0x40;                                             // 0x0067057c: ori $v0, $v0, 0x40
    goto label_0x6705ac;                                        // 0x00670580: b 0x6705ac
    *(uint32_t*)((a0) + 0x20) = v0;                             // 0x00670584: sw $v0, 0x20($a0)
label_0x670588:
    v0 = a1 + 1;                                                // 0x00670588: addiu $v0, $a1, 1
label_0x67058c:
    a0 = a0 + 0x40;                                             // 0x0067058c: addiu $a0, $a0, 0x40
    a1 = (int64_t)v0 << 0x30;                                   // 0x00670590: dsll32 $a1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00670594: dsra32 $a1, $a1, 0x10
label_0x670598:
    v0 = (int64_t)a1 << 0x30;                                   // 0x00670598: dsll32 $v0, $a1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067059c: dsra32 $v0, $v0, 0x10
    v0 = (v0 < 0x10) ? 1 : 0;                                   // 0x006705a0: slti $v0, $v0, 0x10
    if (v0 != 0) goto label_0x670560;                           // 0x006705a4: bnez $v0, 0x670560
    /* nop */                                                   // 0x006705a8: nop 
label_0x6705ac:
    v0 = 0;                                                     // 0x006705ac: move $v0, $zero
label_0x6705b0:
    return;                                                     // 0x006705b0: jr $ra
}