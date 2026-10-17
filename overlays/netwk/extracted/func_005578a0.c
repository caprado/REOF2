void func_005578a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005578a0: addiu $sp, $sp, -0x20
    v1 = a0 & 0xffff;                                           // 0x005578a4: andi $v1, $a0, 0xffff
    *(uint64_t*)(sp) = ra;                                      // 0x005578a8: sd $ra, 0($sp)
    *(uint8_t*)((sp) + 0x19) = a0;                              // 0x005578ac: sb $a0, 0x19($sp)
    a0 = 1;                                                     // 0x005578b0: addiu $a0, $zero, 1
    *(uint8_t*)((sp) + 0x18) = a0;                              // 0x005578b4: sb $a0, 0x18($sp)
    a0 = v1 << 2;                                               // 0x005578b8: sll $a0, $v1, 2
    v1 = 0x63 << 16;                                            // 0x005578bc: lui $v1, 0x63
    v1 = 0x00637c10;  // v1 + 0x7c10                            // 0x005578c0: addiu $v1, $v1, 0x7c10
    v1 = v1 + a0;                                               // 0x005578c4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005578c8: lw $v1, 0($v1)
    if (v1 == 0) goto label_0x5578e0;                           // 0x005578cc: beqz $v1, 0x5578e0
    /* nop */                                                   // 0x005578d0: nop 
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x005578d4: ld $a0, 0x18($sp)
    /* call function at address in v1 */                        // 0x005578d8: jalr $v1
    a1 = 0;                                                     // 0x005578dc: move $a1, $zero
label_0x5578e0:
    ra = *(int64_t*)(sp);                                       // 0x005578e0: ld $ra, 0($sp)
    return;                                                     // 0x005578e4: jr $ra
    sp = sp + 0x20;                                             // 0x005578e8: addiu $sp, $sp, 0x20
}