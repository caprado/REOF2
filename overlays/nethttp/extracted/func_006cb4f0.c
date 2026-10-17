void func_006cb4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x6cb51c;                           // 0x006cb4f0: beqz $a1, 0x6cb51c
    a3 = 0;                                                     // 0x006cb4f4: move $a3, $zero
    v1 = 6;                                                     // 0x006cb4f8: addiu $v1, $zero, 6
    a3 = 1;                                                     // 0x006cb4fc: addiu $a3, $zero, 1
    *(uint32_t*)(a1) = v1;                                      // 0x006cb500: sw $v1, 0($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006cb504: lw $v0, 4($a0)
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x006cb508: lw $v1, 0x10($v0)
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006cb50c: sw $v1, 0x10($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006cb510: lw $v0, 4($a0)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006cb514: lw $v1, 0xc($v0)
    *(uint64_t*)((a1) + 8) = v1;                                // 0x006cb518: sd $v1, 8($a1)
label_0x6cb51c:
    if (a2 == 0) goto label_0x6cb54c;                           // 0x006cb51c: beqz $a2, 0x6cb54c
    /* nop */                                                   // 0x006cb520: nop 
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006cb524: lw $v1, 8($a0)
    a3 = 1;                                                     // 0x006cb528: addiu $a3, $zero, 1
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006cb52c: lw $v0, 4($v1)
    *(uint32_t*)(a2) = v0;                                      // 0x006cb530: sw $v0, 0($a2)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006cb534: lw $v1, 8($a0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006cb538: lw $v0, 8($v1)
    *(uint32_t*)((a2) + 0x10) = v0;                             // 0x006cb53c: sw $v0, 0x10($a2)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006cb540: lw $v1, 8($a0)
    v0 = *(uint32_t*)(v1);                                      // 0x006cb544: lwu $v0, 0($v1)
    *(uint64_t*)((a2) + 8) = v0;                                // 0x006cb548: sd $v0, 8($a2)
label_0x6cb54c:
    return;                                                     // 0x006cb54c: jr $ra
    v0 = a3;                                                    // 0x006cb550: move $v0, $a3
}