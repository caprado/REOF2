void func_005ad860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ad860: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005ad864: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ad868: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ad86c: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0x10);                               // 0x005ad870: lb $a1, 0x10($a0)
    if (a1 == v1) goto label_0x5ad8f4;                          // 0x005ad874: beq $a1, $v1, 0x5ad8f4
    s0 = a0;                                                    // 0x005ad878: move $s0, $a0
    v1 = 2;                                                     // 0x005ad87c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5ad8e0;                          // 0x005ad880: beq $a1, $v1, 0x5ad8e0
    a0 = a1 + 1;                                                // 0x005ad884: addiu $a0, $a1, 1
    v1 = 1;                                                     // 0x005ad888: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5ad8d0;                          // 0x005ad88c: beq $a1, $v1, 0x5ad8d0
    /* nop */                                                   // 0x005ad890: nop 
    if (a1 == 0) goto label_0x5ad8a4;                           // 0x005ad894: beqz $a1, 0x5ad8a4
    /* nop */                                                   // 0x005ad898: nop 
    goto label_0x5ad918;                                        // 0x005ad89c: b 0x5ad918
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ad8a0: ld $ra, 0x10($sp)
label_0x5ad8a4:
    v0 = a1 + 1;                                                // 0x005ad8a4: addiu $v0, $a1, 1
    func_0054de20();  // 54de20                                 // 0x005ad8a8: jal 0x54de20
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005ad8ac: sb $v0, 0x10($s0)
    v0 = 0x18;                                                  // 0x005ad8b0: addiu $v0, $zero, 0x18
    a1 = 0x5b << 16;                                            // 0x005ad8b4: lui $a1, 0x5b
    a0 = 0;                                                     // 0x005ad8b8: move $a0, $zero
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005ad8bc: sb $v0, 0x42b($s0)
    func_0055f930();  // 55f930                                 // 0x005ad8c0: jal 0x55f930
    a1 = 0x005af2e0;  // a1 + -0xd20                            // 0x005ad8c4: addiu $a1, $a1, -0xd20
    goto label_0x5ad914;                                        // 0x005ad8c8: b 0x5ad914
    /* nop */                                                   // 0x005ad8cc: nop 
label_0x5ad8d0:
    func_0054de40();  // 54de40                                 // 0x005ad8d0: jal 0x54de40
    /* nop */                                                   // 0x005ad8d4: nop 
    goto label_0x5ad914;                                        // 0x005ad8d8: b 0x5ad914
    /* nop */                                                   // 0x005ad8dc: nop 
label_0x5ad8e0:
    v1 = 0xa;                                                   // 0x005ad8e0: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0x10) = a0;                              // 0x005ad8e4: sb $a0, 0x10($s0)
    *(uint8_t*)((s0) + 0x8ff) = 0;                              // 0x005ad8e8: sb $zero, 0x8ff($s0)
    goto label_0x5ad914;                                        // 0x005ad8ec: b 0x5ad914
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005ad8f0: sh $v1, 0x16($s0)
label_0x5ad8f4:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005ad8f4: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005ad8f8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005ad8fc: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005ad900: lh $v1, 0x16($s0)
    if (v1 >= 0) goto label_0x5ad914;                           // 0x005ad904: bgez $v1, 0x5ad914
    a1 = 0;                                                     // 0x005ad908: move $a1, $zero
    func_005ada00();  // 5ada00                                 // 0x005ad90c: jal 0x5ada00
    /* nop */                                                   // 0x005ad910: nop 
label_0x5ad914:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ad914: ld $ra, 0x10($sp)
label_0x5ad918:
    s0 = *(vec128_t*)(sp);                                      // 0x005ad918: lq $s0, 0($sp)
    return;                                                     // 0x005ad91c: jr $ra
    sp = sp + 0x20;                                             // 0x005ad920: addiu $sp, $sp, 0x20
}