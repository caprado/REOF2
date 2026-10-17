void func_0057d760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057d760: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0057d764: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x0057d768: lb $v1, 1($a0)
    if (v1 == 0) goto label_0x57d79c;                           // 0x0057d76c: beqz $v1, 0x57d79c
    /* nop */                                                   // 0x0057d770: nop 
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x0057d774: lbu $a1, 3($a0)
    v1 = 0x72 << 16;                                            // 0x0057d778: lui $v1, 0x72
    v1 = 0x00718320;  // v1 + -0x7ce0                           // 0x0057d77c: addiu $v1, $v1, -0x7ce0
    a1 = a1 << 2;                                               // 0x0057d780: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x0057d784: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0057d788: lw $v1, 0($v1)
    if (v1 == 0) goto label_0x57d79c;                           // 0x0057d78c: beqz $v1, 0x57d79c
    /* nop */                                                   // 0x0057d790: nop 
    /* call function at address in v1 */                        // 0x0057d794: jalr $v1
    /* nop */                                                   // 0x0057d798: nop 
label_0x57d79c:
    ra = *(int64_t*)(sp);                                       // 0x0057d79c: ld $ra, 0($sp)
    return;                                                     // 0x0057d7a0: jr $ra
    sp = sp + 0x10;                                             // 0x0057d7a4: addiu $sp, $sp, 0x10
}