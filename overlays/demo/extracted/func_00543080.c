/** @category game/ui @status complete @author caprado */
void func_00543080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00543080: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00543084: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00543088: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x0054308c: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x5430b8;                          // 0x00543090: beq $a1, $v1, 0x5430b8
    /* nop */                                                   // 0x00543094: nop 
    if (a1 == 0) goto label_0x5430a8;                           // 0x00543098: beqz $a1, 0x5430a8
    /* nop */                                                   // 0x0054309c: nop 
    goto label_0x5430c4;                                        // 0x005430a0: b 0x5430c4
    ra = *(int64_t*)(sp);                                       // 0x005430a4: ld $ra, 0($sp)
label_0x5430a8:
    func_005430d0();  // 5430d0                                 // 0x005430a8: jal 0x5430d0
    /* nop */                                                   // 0x005430ac: nop 
    goto label_0x5430c0;                                        // 0x005430b0: b 0x5430c0
    /* nop */                                                   // 0x005430b4: nop 
label_0x5430b8:
    func_00543230();  // 543230                                 // 0x005430b8: jal 0x543230
    /* nop */                                                   // 0x005430bc: nop 
label_0x5430c0:
    ra = *(int64_t*)(sp);                                       // 0x005430c0: ld $ra, 0($sp)
label_0x5430c4:
    return;                                                     // 0x005430c4: jr $ra
    sp = sp + 0x10;                                             // 0x005430c8: addiu $sp, $sp, 0x10
}