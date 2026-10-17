void func_006be890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006be890: addiu $sp, $sp, -0x10
    v0 = 0x48 << 16;                                            // 0x006be894: lui $v0, 0x48
    *(uint64_t*)(sp) = ra;                                      // 0x006be898: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x006be89c: lui $at, 0x49
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006be8a0: lbu $a2, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006be8a4: addiu $v0, $v0, -0x42d0
    v1 = a2 << 4;                                               // 0x006be8a8: sll $v1, $a2, 4
    v1 = v1 + a2;                                               // 0x006be8ac: addu $v1, $v1, $a2
    v1 = v1 << 8;                                               // 0x006be8b0: sll $v1, $v1, 8
    if (a1 != 0) goto label_0x6be8fc;                           // 0x006be8b4: bnez $a1, 0x6be8fc
    v0 = v0 + v1;                                               // 0x006be8b8: addu $v0, $v0, $v1
    a2 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be8bc: lw $a2, -0x5ec4($gp)
    v1 = a0 << 3;                                               // 0x006be8c0: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x006be8c4: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x006be8c8: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006be8cc: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x006be8d0: sll $v1, $v1, 3
    a1 = *(uint8_t*)((a2) + 5);                                 // 0x006be8d4: lbu $a1, 5($a2)
    a0 = a1 << 3;                                               // 0x006be8d8: sll $a0, $a1, 3
    a0 = a0 - a1;                                               // 0x006be8dc: subu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x006be8e0: sll $a0, $a0, 3
    a0 = a0 + a1;                                               // 0x006be8e4: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006be8e8: sll $a0, $a0, 5
    a0 = a2 + a0;                                               // 0x006be8ec: addu $a0, $a2, $a0
    v1 = a0 + v1;                                               // 0x006be8f0: addu $v1, $a0, $v1
    goto label_0x6be91c;                                        // 0x006be8f4: b 0x6be91c
    a1 = v1 + 0x20;                                             // 0x006be8f8: addiu $a1, $v1, 0x20
label_0x6be8fc:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be8fc: lw $v1, -0x5ec4($gp)
    a1 = a0 << 3;                                               // 0x006be900: sll $a1, $a0, 3
    a1 = a1 + a0;                                               // 0x006be904: addu $a1, $a1, $a0
    a1 = a1 << 1;                                               // 0x006be908: sll $a1, $a1, 1
    a0 = a1 + a0;                                               // 0x006be90c: addu $a0, $a1, $a0
    a0 = a0 << 3;                                               // 0x006be910: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x006be914: addu $v1, $v1, $a0
    a1 = v1 + 0x1d38;                                           // 0x006be918: addiu $a1, $v1, 0x1d38
label_0x6be91c:
    v1 = *(uint8_t*)(a1);                                       // 0x006be91c: lbu $v1, 0($a1)
    if (v1 != 0) goto label_0x6be930;                           // 0x006be920: bnez $v1, 0x6be930
    /* nop */                                                   // 0x006be924: nop 
    goto label_0x6be984;                                        // 0x006be928: b 0x6be984
    v0 = 0;                                                     // 0x006be92c: move $v0, $zero
label_0x6be930:
    a0 = *(int32_t*)((a1) + 0x48);                              // 0x006be930: lw $a0, 0x48($a1)
    v1 = a0 & 2;                                                // 0x006be934: andi $v1, $a0, 2
    if (v1 != 0) goto label_0x6be954;                           // 0x006be938: bnez $v1, 0x6be954
    v1 = a0 & 0x400;                                            // 0x006be93c: andi $v1, $a0, 0x400
    if (v1 != 0) goto label_0x6be954;                           // 0x006be940: bnez $v1, 0x6be954
    /* nop */                                                   // 0x006be944: nop 
    v1 = a0 & 0x800;                                            // 0x006be948: andi $v1, $a0, 0x800
    if (v1 == 0) goto label_0x6be978;                           // 0x006be94c: beqz $v1, 0x6be978
    /* nop */                                                   // 0x006be950: nop 
label_0x6be954:
    v1 = *(uint8_t*)((v0) + 0x54b);                             // 0x006be954: lbu $v1, 0x54b($v0)
    v0 = 0x17;                                                  // 0x006be958: addiu $v0, $zero, 0x17
    if (v1 == v0) goto label_0x6be970;                          // 0x006be95c: beq $v1, $v0, 0x6be970
    /* nop */                                                   // 0x006be960: nop 
    v0 = 0x1c;                                                  // 0x006be964: addiu $v0, $zero, 0x1c
    if (v1 != v0) goto label_0x6be978;                          // 0x006be968: bne $v1, $v0, 0x6be978
    /* nop */                                                   // 0x006be96c: nop 
label_0x6be970:
    goto label_0x6be984;                                        // 0x006be970: b 0x6be984
    v0 = 0;                                                     // 0x006be974: move $v0, $zero
label_0x6be978:
    func_00588cc0();  // 588cc0                                 // 0x006be978: jal 0x588cc0
    a0 = *(uint8_t*)((a1) + 1);                                 // 0x006be97c: lbu $a0, 1($a1)
    v0 = *(int8_t*)((v0) + 0x10);                               // 0x006be980: lb $v0, 0x10($v0)
label_0x6be984:
    at = 0x77 << 16;                                            // 0x006be984: lui $at, 0x77
    g_0076a608 = v0;  // Global at 0x0076a608                   // 0x006be988: sb $v0, -0x59f8($at)
    ra = *(int64_t*)(sp);                                       // 0x006be98c: ld $ra, 0($sp)
    return;                                                     // 0x006be990: jr $ra
    sp = sp + 0x10;                                             // 0x006be994: addiu $sp, $sp, 0x10
}