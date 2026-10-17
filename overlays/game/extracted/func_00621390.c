void func_00621390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00621390: addiu $sp, $sp, -0x10
    v0 = 0x14;                                                  // 0x00621394: addiu $v0, $zero, 0x14
    *(uint64_t*)(sp) = ra;                                      // 0x00621398: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062139c: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x6213b0;                          // 0x006213a0: beq $v1, $v0, 0x6213b0
    /* nop */                                                   // 0x006213a4: nop 
    goto label_0x6213e4;                                        // 0x006213a8: b 0x6213e4
    v0 = 0;                                                     // 0x006213ac: move $v0, $zero
label_0x6213b0:
    v0 = *(int32_t*)((a0) + 0xf88);                             // 0x006213b0: lw $v0, 0xf88($a0)
    v0 = v0 & 0x20;                                             // 0x006213b4: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6213e0;                           // 0x006213b8: beqz $v0, 0x6213e0
    v1 = 1;                                                     // 0x006213bc: addiu $v1, $zero, 1
    v0 = 0x1e;                                                  // 0x006213c0: addiu $v0, $zero, 0x1e
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006213c4: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x006213c8: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006213cc: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x006213d0: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006213d4: sb $zero, 0xb($a0)
    goto label_0x6213e4;                                        // 0x006213d8: b 0x6213e4
    v0 = 1;                                                     // 0x006213dc: addiu $v0, $zero, 1
label_0x6213e0:
    v0 = 0;                                                     // 0x006213e0: move $v0, $zero
label_0x6213e4:
    ra = *(int64_t*)(sp);                                       // 0x006213e4: ld $ra, 0($sp)
    return;                                                     // 0x006213e8: jr $ra
    sp = sp + 0x10;                                             // 0x006213ec: addiu $sp, $sp, 0x10
}