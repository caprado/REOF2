void func_006e4320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t8 = a0;                                                    // 0x006e4320: move $t8, $a0
    t5 = a1;                                                    // 0x006e4324: move $t5, $a1
    t7 = a2;                                                    // 0x006e4328: move $t7, $a2
    if (t5 == 0) goto label_0x6e43d4;                           // 0x006e432c: beqz $t5, 0x6e43d4
    t6 = a3;                                                    // 0x006e4330: move $t6, $a3
    v0 = *(int32_t*)(t8);                                       // 0x006e4334: lw $v0, 0($t8)
    t2 = t8 + 8;                                                // 0x006e4338: addiu $t2, $t8, 8
    t4 = *(int32_t*)((t8) + 4);                                 // 0x006e433c: lw $t4, 4($t8)
    v0 = v0 + 1;                                                // 0x006e4340: addiu $v0, $v0, 1
    t3 = v0 & 0xff;                                             // 0x006e4344: andi $t3, $v0, 0xff
    t0 = t3 << 2;                                               // 0x006e4348: sll $t0, $t3, 2
    v0 = t0 + t2;                                               // 0x006e434c: addu $v0, $t0, $t2
    t1 = *(int32_t*)(v0);                                       // 0x006e4350: lw $t1, 0($v0)
    /* nop */                                                   // 0x006e4354: nop 
label_0x6e4358:
    v0 = t4 + t1;                                               // 0x006e4358: addu $v0, $t4, $t1
    v1 = t3 + 1;                                                // 0x006e435c: addiu $v1, $t3, 1
    t4 = v0 & 0xff;                                             // 0x006e4360: andi $t4, $v0, 0xff
    t3 = v1 & 0xff;                                             // 0x006e4364: andi $t3, $v1, 0xff
    a0 = t4 << 2;                                               // 0x006e4368: sll $a0, $t4, 2
    a2 = t0 + t2;                                               // 0x006e436c: addu $a2, $t0, $t2
    a0 = a0 + t2;                                               // 0x006e4370: addu $a0, $a0, $t2
    v0 = t3 << 2;                                               // 0x006e4374: sll $v0, $t3, 2
    v1 = *(int32_t*)(a0);                                       // 0x006e4378: lw $v1, 0($a0)
    t0 = v0;                                                    // 0x006e437c: move $t0, $v0
    a1 = t0 + t2;                                               // 0x006e4380: addu $a1, $t0, $t2
    a3 = t6;                                                    // 0x006e4384: move $a3, $t6
    v0 = t1 + v1;                                               // 0x006e4388: addu $v0, $t1, $v1
    *(uint32_t*)(a2) = v1;                                      // 0x006e438c: sw $v1, 0($a2)
    v0 = v0 & 0xff;                                             // 0x006e4390: andi $v0, $v0, 0xff
    *(uint32_t*)(a0) = t1;                                      // 0x006e4394: sw $t1, 0($a0)
    v0 = v0 << 2;                                               // 0x006e4398: sll $v0, $v0, 2
    t1 = *(int32_t*)(a1);                                       // 0x006e439c: lw $t1, 0($a1)
    v0 = v0 + t2;                                               // 0x006e43a0: addu $v0, $v0, $t2
    v1 = *(uint8_t*)(t7);                                       // 0x006e43a4: lbu $v1, 0($t7)
    a0 = *(uint8_t*)(v0);                                       // 0x006e43a8: lbu $a0, 0($v0)
    t6 = t6 + 1;                                                // 0x006e43ac: addiu $t6, $t6, 1
    t7 = t7 + 1;                                                // 0x006e43b0: addiu $t7, $t7, 1
    t5 = t5 + -1;                                               // 0x006e43b4: daddiu $t5, $t5, -1
    v1 = v1 ^ a0;                                               // 0x006e43b8: xor $v1, $v1, $a0
    if (t5 != 0) goto label_0x6e4358;                           // 0x006e43bc: bnez $t5, 0x6e4358
    *(uint8_t*)(a3) = v1;                                       // 0x006e43c0: sb $v1, 0($a3)
    v0 = t3 + -1;                                               // 0x006e43c4: addiu $v0, $t3, -1
    *(uint32_t*)((t8) + 4) = t4;                                // 0x006e43c8: sw $t4, 4($t8)
    v0 = v0 & 0xff;                                             // 0x006e43cc: andi $v0, $v0, 0xff
    *(uint32_t*)(t8) = v0;                                      // 0x006e43d0: sw $v0, 0($t8)
label_0x6e43d4:
    return;                                                     // 0x006e43d4: jr $ra
}