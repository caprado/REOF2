void func_0066f470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)(a0);                                       // 0x0066f470: lw $a1, 0($a0)
    v0 = 0x49 << 16;                                            // 0x0066f474: lui $v0, 0x49
    t1 = *(uint16_t*)((a0) + 4);                                // 0x0066f478: lhu $t1, 4($a0)
    v0 = 0x0048f070;  // v0 + -0xf90                            // 0x0066f47c: addiu $v0, $v0, -0xf90
    t0 = *(uint16_t*)((a0) + 8);                                // 0x0066f480: lhu $t0, 8($a0)
    t2 = 0;                                                     // 0x0066f484: move $t2, $zero
    v1 = 0 | 0xffff;                                            // 0x0066f488: ori $v1, $zero, 0xffff
    a0 = a1 << 4;                                               // 0x0066f48c: sll $a0, $a1, 4
    goto label_0x66f4d0;                                        // 0x0066f490: b 0x66f4d0
    a3 = v0 + a0;                                               // 0x0066f494: addu $a3, $v0, $a0
label_0x66f498:
    a2 = a3 + a1;                                               // 0x0066f498: addu $a2, $a3, $a1
    v0 = *(uint16_t*)(a2);                                      // 0x0066f49c: lhu $v0, 0($a2)
    if (v0 != v1) goto label_0x66f4cc;                          // 0x0066f4a0: bne $v0, $v1, 0x66f4cc
    /* nop */                                                   // 0x0066f4a4: nop 
    v0 = *(uint16_t*)((a2) + 2);                                // 0x0066f4a8: lhu $v0, 2($a2)
    if (v0 != v1) goto label_0x66f4cc;                          // 0x0066f4ac: bne $v0, $v1, 0x66f4cc
    v0 = 0x49 << 16;                                            // 0x0066f4b0: lui $v0, 0x49
    *(uint16_t*)(a2) = t1;                                      // 0x0066f4b4: sh $t1, 0($a2)
    v0 = 0x0048f072;  // v0 + -0xf8e                            // 0x0066f4b8: addiu $v0, $v0, -0xf8e
    v0 = v0 + a0;                                               // 0x0066f4bc: addu $v0, $v0, $a0
    v0 = a1 + v0;                                               // 0x0066f4c0: addu $v0, $a1, $v0
    goto label_0x66f4dc;                                        // 0x0066f4c4: b 0x66f4dc
    *(uint16_t*)(v0) = t0;                                      // 0x0066f4c8: sh $t0, 0($v0)
label_0x66f4cc:
    t2 = t2 + 1;                                                // 0x0066f4cc: addiu $t2, $t2, 1
label_0x66f4d0:
    v0 = (t2 < 4) ? 1 : 0;                                      // 0x0066f4d0: slti $v0, $t2, 4
    if (v0 != 0) goto label_0x66f498;                           // 0x0066f4d4: bnez $v0, 0x66f498
    a1 = t2 << 2;                                               // 0x0066f4d8: sll $a1, $t2, 2
label_0x66f4dc:
    return;                                                     // 0x0066f4dc: jr $ra
    v0 = 0;                                                     // 0x0066f4e0: move $v0, $zero
}