void func_006d9678() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d9678: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d967c: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d9680: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006d9684: sd $ra, 0x50($sp)
    s0 = a0;                                                    // 0x006d9688: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d968c: sd $s4, 0x40($sp)
    a0 = 0;                                                     // 0x006d9690: move $a0, $zero
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d9694: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d9698: sd $s1, 0x10($sp)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x006d969c: sw $zero, 0x20($s0)
    v0 = *(int64_t*)((s0) + 0xe0);                              // 0x006d96a0: ld $v0, 0xe0($s0)
    v0 = v0 & 2;                                                // 0x006d96a4: andi $v0, $v0, 2
    s2 = (int64_t)v0 << 0x20;                                   // 0x006d96a8: dsll32 $s2, $v0, 0
    s2 = (int64_t)s2 >> 0x20;                                   // 0x006d96ac: dsra32 $s2, $s2, 0
    if (s2 == 0) goto label_0x6d96c0;                           // 0x006d96b0: beqz $s2, 0x6d96c0
    s3 = *(int32_t*)((s0) + 0x1c);                              // 0x006d96b4: lw $s3, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0xc8);                              // 0x006d96b8: lw $v0, 0xc8($s0)
    if (v0 == 0) s2 = 0;                                        // 0x006d96bc: movz $s2, $zero, $v0
label_0x6d96c0:
    *(uint32_t*)((s0) + 0xcc) = a1;                             // 0x006d96c0: sw $a1, 0xcc($s0)
    goto label_0x6d9758;                                        // 0x006d96c4: b 0x6d9758
    s4 = 1;                                                     // 0x006d96c8: addiu $s4, $zero, 1
    /* nop */                                                   // 0x006d96cc: nop 
label_0x6d96d0:
    v0 = v1 << 3;                                               // 0x006d96d0: sll $v0, $v1, 3
    v0 = v0 + s3;                                               // 0x006d96d4: addu $v0, $v0, $s3
    v1 = v1 + 1;                                                // 0x006d96d8: addiu $v1, $v1, 1
    a3 = *(int64_t*)(v0);                                       // 0x006d96dc: ld $a3, 0($v0)
    if (a3 == 0) goto label_0x6d97a0;                           // 0x006d96e0: beqz $a3, 0x6d97a0
    *(uint32_t*)((s0) + 0x20) = v1;                             // 0x006d96e4: sw $v1, 0x20($s0)
    v0 = a3 & 0xff;                                             // 0x006d96e8: andi $v0, $a3, 0xff
    a0 = *(int32_t*)(s0);                                       // 0x006d96ec: lw $a0, 0($s0)
    s1 = (int64_t)v0 << 0x20;                                   // 0x006d96f0: dsll32 $s1, $v0, 0
    s1 = (int64_t)s1 >> 0x20;                                   // 0x006d96f4: dsra32 $s1, $s1, 0
    t0 = (unsigned)a3 >> 0x18;  // 64-bit                       // 0x006d96f8: dsrl $t0, $a3, 0x18
    v1 = (unsigned)s1 >> 4;                                     // 0x006d96fc: srl $v1, $s1, 4
    a2 = (unsigned)a3 >> 8;  // 64-bit                          // 0x006d9700: dsrl $a2, $a3, 8
    v1 = v1 << 2;                                               // 0x006d9704: sll $v1, $v1, 2
    a3 = (unsigned)a3 >> 0x10;  // 64-bit                       // 0x006d9708: dsrl $a3, $a3, 0x10
    v1 = v1 + a0;                                               // 0x006d970c: addu $v1, $v1, $a0
    a2 = a2 & 0xff;                                             // 0x006d9710: andi $a2, $a2, 0xff
    a3 = a3 & 0xff;                                             // 0x006d9714: andi $a3, $a3, 0xff
    t0 = t0 & 0xff;                                             // 0x006d9718: andi $t0, $t0, 0xff
    v0 = *(int32_t*)(v1);                                       // 0x006d971c: lw $v0, 0($v1)
    a2 = (int64_t)a2 << 0x20;                                   // 0x006d9720: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d9724: dsra32 $a2, $a2, 0
    a3 = (int64_t)a3 << 0x20;                                   // 0x006d9728: dsll32 $a3, $a3, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006d972c: dsra32 $a3, $a3, 0
    t0 = (int64_t)t0 << 0x20;                                   // 0x006d9730: dsll32 $t0, $t0, 0
    t0 = (int64_t)t0 >> 0x20;                                   // 0x006d9734: dsra32 $t0, $t0, 0
    a0 = s0;                                                    // 0x006d9738: move $a0, $s0
    /* call function at address in v0 */                        // 0x006d973c: jalr $v0
    a1 = s1 & 0xf;                                              // 0x006d9740: andi $a1, $s1, 0xf
    a0 = v0;                                                    // 0x006d9744: move $a0, $v0
    if (a0 != 0) goto label_0x6d97a4;                           // 0x006d9748: bnez $a0, 0x6d97a4
    v0 = a0;                                                    // 0x006d974c: move $v0, $a0
    if (s1 == s4) goto label_0x6d97a8;                          // 0x006d9750: beq $s1, $s4, 0x6d97a8
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d9754: ld $ra, 0x50($sp)
label_0x6d9758:
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x006d9758: lw $v1, 0x20($s0)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x006d975c: lw $v0, 0x18($s0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006d9760: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x6d97a4;                           // 0x006d9764: bnez $v0, 0x6d97a4
    v0 = 9;                                                     // 0x006d9768: addiu $v0, $zero, 9
    if (s2 == 0) goto label_0x6d96d0;                           // 0x006d976c: beqz $s2, 0x6d96d0
    a2 = s0 + 0x48;                                             // 0x006d9770: addiu $a2, $s0, 0x48
    v0 = *(int32_t*)((s0) + 0xc8);                              // 0x006d9774: lw $v0, 0xc8($s0)
    a3 = 0xffff << 16;                                          // 0x006d9778: lui $a3, 0xffff
    a1 = *(int32_t*)((s0) + 0xcc);                              // 0x006d977c: lw $a1, 0xcc($s0)
    a0 = s0;                                                    // 0x006d9780: move $a0, $s0
    a3 = 0xffffffff;  // a3 | 0xffff                            // 0x006d9784: ori $a3, $a3, 0xffff
    t0 = 0;                                                     // 0x006d9788: move $t0, $zero
    /* call function at address in v0 */                        // 0x006d978c: jalr $v0
    t1 = 0;                                                     // 0x006d9790: move $t1, $zero
    a0 = v0;                                                    // 0x006d9794: move $a0, $v0
    if (a0 == 0) { v1 = *(int32_t*)((s0) + 0x20); goto label_0x6d96d0; }  // 0x006d9798: beqzl $a0, 0x6d96d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d979c: lw $v1, 0x20($s0)
label_0x6d97a0:
    v0 = a0;                                                    // 0x006d97a0: move $v0, $a0
label_0x6d97a4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d97a4: ld $ra, 0x50($sp)
label_0x6d97a8:
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d97a8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d97ac: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d97b0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d97b4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d97b8: ld $s0, 0($sp)
    return;                                                     // 0x006d97bc: jr $ra
    sp = sp + 0x60;                                             // 0x006d97c0: addiu $sp, $sp, 0x60
}