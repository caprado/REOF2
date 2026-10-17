void func_006c96c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c96c8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006c96cc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c96d0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c96d4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006c96d8: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c96dc: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c96e0: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c96e4: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006c96e8: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c96ec: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006c96f0: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c96f4: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x006c96f8: move $s2, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006c96fc: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6c9770;                           // 0x006c9700: beqz $v0, 0x6c9770
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006c9704: sd $ra, 0x38($sp)
    s6 = 0xff << 16;                                            // 0x006c9708: lui $s6, 0xff
    s5 = 0xff00 << 16;                                          // 0x006c970c: lui $s5, 0xff00
    a0 = s0 - s4;                                               // 0x006c9710: subu $a0, $s0, $s4
    /* nop */                                                   // 0x006c9714: nop 
label_0x6c9718:
    a1 = s3;                                                    // 0x006c9718: move $a1, $s3
    func_006d7a78();  // 6d7a78                                 // 0x006c971c: jal 0x6d7a78
    a2 = s2;                                                    // 0x006c9720: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6c9764; }          // 0x006c9724: blezl $v0, 0x6c9764
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9728: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006c972c: lw $v0, 0($s0)
    a1 = v0 << 0x10;                                            // 0x006c9730: sll $a1, $v0, 0x10
    v1 = v0 << 8;                                               // 0x006c9734: sll $v1, $v0, 8
    a0 = v0 >> 8;                                               // 0x006c9738: sra $a0, $v0, 8
    v0 = v0 >> 0x10;                                            // 0x006c973c: sra $v0, $v0, 0x10
    v1 = v1 & 0xff00;                                           // 0x006c9740: andi $v1, $v1, 0xff00
    a0 = a0 & s6;                                               // 0x006c9744: and $a0, $a0, $s6
    v0 = v0 & 0xff;                                             // 0x006c9748: andi $v0, $v0, 0xff
    a1 = a1 & s5;                                               // 0x006c974c: and $a1, $a1, $s5
    v1 = v1 | a0;                                               // 0x006c9750: or $v1, $v1, $a0
    v0 = v0 | a1;                                               // 0x006c9754: or $v0, $v0, $a1
    v1 = v1 | v0;                                               // 0x006c9758: or $v1, $v1, $v0
    *(uint32_t*)(s0) = v1;                                      // 0x006c975c: sw $v1, 0($s0)
    s0 = s0 + 4;                                                // 0x006c9760: addiu $s0, $s0, 4
label_0x6c9764:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c9764: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6c9718;                           // 0x006c9768: bnez $v0, 0x6c9718
    a0 = s0 - s4;                                               // 0x006c976c: subu $a0, $s0, $s4
label_0x6c9770:
    s0 = *(int64_t*)(sp);                                       // 0x006c9770: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006c9774: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c9778: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c977c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c9780: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c9784: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c9788: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006c978c: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006c9790: ld $ra, 0x38($sp)
    return;                                                     // 0x006c9794: jr $ra
    sp = sp + 0x40;                                             // 0x006c9798: addiu $sp, $sp, 0x40
}