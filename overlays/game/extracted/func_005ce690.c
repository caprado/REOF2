/** @category game/state @status complete @author caprado */
void func_005ce690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ce690: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005ce694: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ce698: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ce69c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005ce6a0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x005ce6a4: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x5ce6d8;                          // 0x005ce6a8: beq $a0, $v1, 0x5ce6d8
    /* nop */                                                   // 0x005ce6ac: nop 
    if (a0 == 0) goto label_0x5ce6c0;                           // 0x005ce6b0: beqz $a0, 0x5ce6c0
    /* nop */                                                   // 0x005ce6b4: nop 
    goto label_0x5ce6e4;                                        // 0x005ce6b8: b 0x5ce6e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ce6bc: ld $ra, 0x10($sp)
label_0x5ce6c0:
    func_005ce6f0();  // 5ce6f0                                 // 0x005ce6c0: jal 0x5ce6f0
    /* nop */                                                   // 0x005ce6c4: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005ce6c8: lbu $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x005ce6cc: addiu $v1, $v1, 1
    goto label_0x5ce6e0;                                        // 0x005ce6d0: b 0x5ce6e0
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005ce6d4: sb $v1, 8($s0)
label_0x5ce6d8:
    func_005ce780();  // 5ce780                                 // 0x005ce6d8: jal 0x5ce780
    /* nop */                                                   // 0x005ce6dc: nop 
label_0x5ce6e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ce6e0: ld $ra, 0x10($sp)
label_0x5ce6e4:
    s0 = *(vec128_t*)(sp);                                      // 0x005ce6e4: lq $s0, 0($sp)
    return;                                                     // 0x005ce6e8: jr $ra
    sp = sp + 0x20;                                             // 0x005ce6ec: addiu $sp, $sp, 0x20
}