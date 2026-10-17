void func_006cb240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x6cb26c;                           // 0x006cb240: beqz $a1, 0x6cb26c
    a3 = 0;                                                     // 0x006cb244: move $a3, $zero
    v1 = 6;                                                     // 0x006cb248: addiu $v1, $zero, 6
    a3 = 1;                                                     // 0x006cb24c: addiu $a3, $zero, 1
    *(uint32_t*)(a1) = v1;                                      // 0x006cb250: sw $v1, 0($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006cb254: lw $v0, 4($a0)
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x006cb258: lw $v1, 0x10($v0)
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006cb25c: sw $v1, 0x10($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006cb260: lw $v0, 4($a0)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006cb264: lw $v1, 0xc($v0)
    *(uint64_t*)((a1) + 8) = v1;                                // 0x006cb268: sd $v1, 8($a1)
label_0x6cb26c:
    if (a2 == 0) goto label_0x6cb29c;                           // 0x006cb26c: beqz $a2, 0x6cb29c
    /* nop */                                                   // 0x006cb270: nop 
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006cb274: lw $v1, 8($a0)
    a3 = 1;                                                     // 0x006cb278: addiu $a3, $zero, 1
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006cb27c: lw $v0, 4($v1)
    *(uint32_t*)(a2) = v0;                                      // 0x006cb280: sw $v0, 0($a2)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006cb284: lw $v1, 8($a0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006cb288: lw $v0, 8($v1)
    *(uint32_t*)((a2) + 0x10) = v0;                             // 0x006cb28c: sw $v0, 0x10($a2)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006cb290: lw $v1, 8($a0)
    v0 = *(uint32_t*)(v1);                                      // 0x006cb294: lwu $v0, 0($v1)
    *(uint64_t*)((a2) + 8) = v0;                                // 0x006cb298: sd $v0, 8($a2)
label_0x6cb29c:
    return;                                                     // 0x006cb29c: jr $ra
    v0 = a3;                                                    // 0x006cb2a0: move $v0, $a3
}