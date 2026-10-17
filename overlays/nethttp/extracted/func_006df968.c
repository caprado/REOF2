void func_006df968() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006df968: lui $v0, 0x70
    sp = sp + -0x10;                                            // 0x006df96c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x76c4);                            // 0x006df970: lw $v0, 0x76c4($v0)
    if (v0 == 0) goto label_0x6df98c;                           // 0x006df974: beqz $v0, 0x6df98c
    *(uint64_t*)(sp) = ra;                                      // 0x006df978: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x006df97c: jalr $v0
    /* nop */                                                   // 0x006df980: nop 
    goto label_0x6df994;                                        // 0x006df984: b 0x6df994
    ra = *(int64_t*)(sp);                                       // 0x006df988: ld $ra, 0($sp)
label_0x6df98c:
    v0 = 0;                                                     // 0x006df98c: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006df990: ld $ra, 0($sp)
label_0x6df994:
    return;                                                     // 0x006df994: jr $ra
    sp = sp + 0x10;                                             // 0x006df998: addiu $sp, $sp, 0x10
}