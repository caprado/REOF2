void func_006c42d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006c42d8: move $a2, $a0
    a1 = *(int32_t*)((a2) + 4);                                 // 0x006c42dc: lw $a1, 4($a2)
    if (a1 <= 0) goto label_0x6c4324;                           // 0x006c42e0: blez $a1, 0x6c4324
    v0 = a1 << 3;                                               // 0x006c42e4: sll $v0, $a1, 3
    v1 = *(int32_t*)(a2);                                       // 0x006c42e8: lw $v1, 0($a2)
    v0 = v0 + -8;                                               // 0x006c42ec: addiu $v0, $v0, -8
    v1 = v1 + v0;                                               // 0x006c42f0: addu $v1, $v1, $v0
    a0 = *(int64_t*)(v1);                                       // 0x006c42f4: ld $a0, 0($v1)
    if (a0 != 0) goto label_0x6c4324;                           // 0x006c42f8: bnez $a0, 0x6c4324
    v1 = v1 + -8;                                               // 0x006c42fc: addiu $v1, $v1, -8
    goto label_0x6c4310;                                        // 0x006c4300: b 0x6c4310
    v0 = a1 + -1;                                               // 0x006c4304: addiu $v0, $a1, -1
label_0x6c4308:
    a1 = *(int32_t*)((a2) + 4);                                 // 0x006c4308: lw $a1, 4($a2)
    v0 = a1 + -1;                                               // 0x006c430c: addiu $v0, $a1, -1
label_0x6c4310:
    if (v0 <= 0) goto label_0x6c4324;                           // 0x006c4310: blez $v0, 0x6c4324
    *(uint32_t*)((a2) + 4) = v0;                                // 0x006c4314: sw $v0, 4($a2)
    v0 = *(int64_t*)(v1);                                       // 0x006c4318: ld $v0, 0($v1)
    if (v0 == 0) goto label_0x6c4308;                           // 0x006c431c: beqz $v0, 0x6c4308
    v1 = v1 + -8;                                               // 0x006c4320: addiu $v1, $v1, -8
label_0x6c4324:
    return;                                                     // 0x006c4324: jr $ra
}