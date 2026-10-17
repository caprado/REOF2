void func_006d9720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d9720: addiu $sp, $sp, -0x30
    t2 = a0;                                                    // 0x006d9724: move $t2, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d9728: sd $ra, 0x20($sp)
    a0 = *(int32_t*)((t2) + 0xd0);                              // 0x006d972c: lw $a0, 0xd0($t2)
    if (a0 < 0) goto label_0x6d9838;                            // 0x006d9730: bltz $a0, 0x6d9838
    v0 = 2;                                                     // 0x006d9734: addiu $v0, $zero, 2
    v0 = 0x28;                                                  // 0x006d9738: addiu $v0, $zero, 0x28
    v1 = *(int32_t*)((t2) + 0x10);                              // 0x006d973c: lw $v1, 0x10($t2)
    v0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x006d9740: mult $v0, $a0, $v0
    if (a1 != 0) goto label_0x6d97b0;                           // 0x006d9744: bnez $a1, 0x6d97b0
    t1 = v1 + v0;                                               // 0x006d9748: addu $t1, $v1, $v0
    v0 = a2 & 0x80;                                             // 0x006d974c: andi $v0, $a2, 0x80
    if (v0 == 0) goto label_0x6d976c;                           // 0x006d9750: beqz $v0, 0x6d976c
    v0 = a2 & 0xf;                                              // 0x006d9754: andi $v0, $a2, 0xf
    v1 = *(uint8_t*)((t1) + 0x14);                              // 0x006d9758: lbu $v1, 0x14($t1)
    v0 = v0 << 3;                                               // 0x006d975c: sll $v0, $v0, 3
    v0 = v0 + t2;                                               // 0x006d9760: addu $v0, $v0, $t2
    v1 = v1 & 0xc0;                                             // 0x006d9764: andi $v1, $v1, 0xc0
    *(uint64_t*)((v0) + 0x48) = v1;                             // 0x006d9768: sd $v1, 0x48($v0)
label_0x6d976c:
    v0 = a3 & 0x80;                                             // 0x006d976c: andi $v0, $a3, 0x80
    if (v0 == 0) goto label_0x6d9788;                           // 0x006d9770: beqz $v0, 0x6d9788
    v0 = a3 & 0xf;                                              // 0x006d9774: andi $v0, $a3, 0xf
    v1 = *(uint32_t*)((t1) + 0x10);                             // 0x006d9778: lwu $v1, 0x10($t1)
    v0 = v0 << 3;                                               // 0x006d977c: sll $v0, $v0, 3
    v0 = v0 + t2;                                               // 0x006d9780: addu $v0, $v0, $t2
    *(uint64_t*)((v0) + 0x48) = v1;                             // 0x006d9784: sd $v1, 0x48($v0)
label_0x6d9788:
    v0 = t0 & 0x80;                                             // 0x006d9788: andi $v0, $t0, 0x80
    if (v0 == 0) goto label_0x6d97a8;                           // 0x006d978c: beqz $v0, 0x6d97a8
    v0 = t0 & 0xf;                                              // 0x006d9790: andi $v0, $t0, 0xf
    v1 = *(uint8_t*)((t1) + 0x14);                              // 0x006d9794: lbu $v1, 0x14($t1)
    v0 = v0 << 3;                                               // 0x006d9798: sll $v0, $v0, 3
    v0 = v0 + t2;                                               // 0x006d979c: addu $v0, $v0, $t2
    v1 = v1 & 0x2f;                                             // 0x006d97a0: andi $v1, $v1, 0x2f
    *(uint64_t*)((v0) + 0x48) = v1;                             // 0x006d97a4: sd $v1, 0x48($v0)
label_0x6d97a8:
    goto label_0x6d9838;                                        // 0x006d97a8: b 0x6d9838
    v0 = 0;                                                     // 0x006d97ac: move $v0, $zero
label_0x6d97b0:
    v0 = 1;                                                     // 0x006d97b0: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6d9838;                          // 0x006d97b4: bne $a1, $v0, 0x6d9838
    v0 = 2;                                                     // 0x006d97b8: addiu $v0, $zero, 2
    v0 = a2 & 0x80;                                             // 0x006d97bc: andi $v0, $a2, 0x80
    if (v0 == 0) goto label_0x6d9834;                           // 0x006d97c0: beqz $v0, 0x6d9834
    v0 = a3 & 0x80;                                             // 0x006d97c4: andi $v0, $a3, 0x80
    if (v0 == 0) goto label_0x6d97e4;                           // 0x006d97c8: beqz $v0, 0x6d97e4
    v0 = a3 & 0xf;                                              // 0x006d97cc: andi $v0, $a3, 0xf
    v0 = v0 << 3;                                               // 0x006d97d0: sll $v0, $v0, 3
    v0 = v0 + t2;                                               // 0x006d97d4: addu $v0, $v0, $t2
    v1 = *(int64_t*)((v0) + 0x48);                              // 0x006d97d8: ld $v1, 0x48($v0)
    a3 = (int64_t)v1 << 0x20;                                   // 0x006d97dc: dsll32 $a3, $v1, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006d97e0: dsra32 $a3, $a3, 0
label_0x6d97e4:
    if (a3 == 0) goto label_0x6d9810;                           // 0x006d97e4: beqz $a3, 0x6d9810
    a0 = 2;                                                     // 0x006d97e8: addiu $a0, $zero, 2
    v1 = *(int64_t*)(t1);                                       // 0x006d97ec: ld $v1, 0($t1)
    a3 = sp;                                                    // 0x006d97f0: move $a3, $sp
    *(uint64_t*)(sp) = v1;                                      // 0x006d97f4: sd $v1, 0($sp)
    v0 = *(int64_t*)((t1) + 8);                                 // 0x006d97f8: ld $v0, 8($t1)
    *(uint64_t*)((sp) + 8) = v0;                                // 0x006d97fc: sd $v0, 8($sp)
    v1 = *(int64_t*)((t1) + 0x10);                              // 0x006d9800: ld $v1, 0x10($t1)
    *(uint64_t*)((sp) + 0x10) = v1;                             // 0x006d9804: sd $v1, 0x10($sp)
    goto label_0x6d9814;                                        // 0x006d9808: b 0x6d9814
    *(uint32_t*)((t1) + 0x10) = a0;                             // 0x006d980c: sw $a0, 0x10($t1)
label_0x6d9810:
    a3 = t1;                                                    // 0x006d9810: move $a3, $t1
label_0x6d9814:
    a1 = a2 & 0xf;                                              // 0x006d9814: andi $a1, $a2, 0xf
    a0 = a3;                                                    // 0x006d9818: move $a0, $a3
    a1 = a1 << 3;                                               // 0x006d981c: sll $a1, $a1, 3
    a1 = a1 + 0x48;                                             // 0x006d9820: addiu $a1, $a1, 0x48
    func_006c0f80();  // 6c0f80                                 // 0x006d9824: jal 0x6c0f80
    a1 = t2 + a1;                                               // 0x006d9828: addu $a1, $t2, $a1
    goto label_0x6d983c;                                        // 0x006d982c: b 0x6d983c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d9830: ld $ra, 0x20($sp)
label_0x6d9834:
    v0 = 2;                                                     // 0x006d9834: addiu $v0, $zero, 2
label_0x6d9838:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d9838: ld $ra, 0x20($sp)
label_0x6d983c:
    return;                                                     // 0x006d983c: jr $ra
    sp = sp + 0x30;                                             // 0x006d9840: addiu $sp, $sp, 0x30
}