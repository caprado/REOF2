void func_00692860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x00692860: lui $at, 0x31
    a2 = g_00313814;  // Global at 0x00313814                   // 0x00692864: lw $a2, 0x3814($at)
    a0 = *(int32_t*)((a2) + 0x60);                              // 0x00692868: lw $a0, 0x60($a2)
    if (a0 != 0) goto label_0x69287c;                           // 0x0069286c: bnez $a0, 0x69287c
    a1 = 0;                                                     // 0x00692870: move $a1, $zero
    goto label_0x6928dc;                                        // 0x00692874: b 0x6928dc
    v0 = -1;                                                    // 0x00692878: addiu $v0, $zero, -1
label_0x69287c:
    goto label_0x692888;                                        // 0x0069287c: b 0x692888
    v0 = -1;                                                    // 0x00692880: addiu $v0, $zero, -1
label_0x692884:
    a1 = a1 + 1;                                                // 0x00692884: addiu $a1, $a1, 1
label_0x692888:
    v1 = a1 << 2;                                               // 0x00692888: sll $v1, $a1, 2
    v1 = a0 + v1;                                               // 0x0069288c: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00692890: lw $v1, 0($v1)
    /* nop */                                                   // 0x00692894: nop 
    if (v1 != v0) goto label_0x692884;                          // 0x00692898: bne $v1, $v0, 0x692884
    /* nop */                                                   // 0x0069289c: nop 
    at = 0x49 << 16;                                            // 0x006928a0: lui $at, 0x49
    v1 = g_00490105;  // Global at 0x00490105                   // 0x006928a4: lbu $v1, 0x105($at)
    at = (a1 < v1) ? 1 : 0;                                     // 0x006928a8: slt $at, $a1, $v1
    if (at == 0) goto label_0x6928bc;                           // 0x006928ac: beqz $at, 0x6928bc
    /* nop */                                                   // 0x006928b0: nop 
    goto label_0x6928dc;                                        // 0x006928b4: b 0x6928dc
    /* nop */                                                   // 0x006928b8: nop 
label_0x6928bc:
    v1 = v1 << 2;                                               // 0x006928bc: sll $v1, $v1, 2
    at = 0x31 << 16;                                            // 0x006928c0: lui $at, 0x31
    v1 = a0 + v1;                                               // 0x006928c4: addu $v1, $a0, $v1
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x006928c8: lhu $v0, 0x37bc($at)
    v1 = *(int32_t*)(v1);                                       // 0x006928cc: lw $v1, 0($v1)
    v1 = a2 + v1;                                               // 0x006928d0: addu $v1, $a2, $v1
    v0 = v1 + v0;                                               // 0x006928d4: addu $v0, $v1, $v0
    v0 = *(int8_t*)(v0);                                        // 0x006928d8: lb $v0, 0($v0)
label_0x6928dc:
    return;                                                     // 0x006928dc: jr $ra
}