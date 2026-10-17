void func_0066f560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)(a0);                                       // 0x0066f560: lw $v1, 0($a0)
    v0 = 0x49 << 16;                                            // 0x0066f564: lui $v0, 0x49
    a1 = *(uint16_t*)((a0) + 4);                                // 0x0066f568: lhu $a1, 4($a0)
    v0 = 0x0048f070;  // v0 + -0xf90                            // 0x0066f56c: addiu $v0, $v0, -0xf90
    a3 = 0;                                                     // 0x0066f570: move $a3, $zero
    v1 = v1 << 4;                                               // 0x0066f574: sll $v1, $v1, 4
    a2 = v0 + v1;                                               // 0x0066f578: addu $a2, $v0, $v1
    v1 = 0 | 0xffff;                                            // 0x0066f57c: ori $v1, $zero, 0xffff
    v0 = a3 << 2;                                               // 0x0066f580: sll $v0, $a3, 2
label_0x66f584:
    a0 = a2 + v0;                                               // 0x0066f584: addu $a0, $a2, $v0
    v0 = *(uint16_t*)(a0);                                      // 0x0066f588: lhu $v0, 0($a0)
    if (a1 != v0) goto label_0x66f59c;                          // 0x0066f58c: bne $a1, $v0, 0x66f59c
    /* nop */                                                   // 0x0066f590: nop 
    *(uint16_t*)(a0) = v1;                                      // 0x0066f594: sh $v1, 0($a0)
    *(uint16_t*)((a0) + 2) = v1;                                // 0x0066f598: sh $v1, 2($a0)
label_0x66f59c:
    a3 = a3 + 1;                                                // 0x0066f59c: addiu $a3, $a3, 1
    v0 = (a3 < 4) ? 1 : 0;                                      // 0x0066f5a0: slti $v0, $a3, 4
    if (v0 != 0) goto label_0x66f584;                           // 0x0066f5a4: bnez $v0, 0x66f584
    v0 = a3 << 2;                                               // 0x0066f5a8: sll $v0, $a3, 2
    return;                                                     // 0x0066f5ac: jr $ra
    v0 = 0;                                                     // 0x0066f5b0: move $v0, $zero
}