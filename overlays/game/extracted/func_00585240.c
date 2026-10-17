void func_00585240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00585240: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00585244: sd $ra, 0($sp)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x00585248: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x585270;                            // 0x0058524c: bgtz $v0, 0x585270
    /* nop */                                                   // 0x00585250: nop 
    if (v0 >= 0) goto label_0x585260;                           // 0x00585254: bgez $v0, 0x585260
    a1 = 4;                                                     // 0x00585258: addiu $a1, $zero, 4
    *(uint16_t*)((a0) + 0x540) = 0;                             // 0x0058525c: sh $zero, 0x540($a0)
label_0x585260:
    func_00585290();  // 585290                                 // 0x00585260: jal 0x585290
    a2 = 0;                                                     // 0x00585264: move $a2, $zero
    goto label_0x58527c;                                        // 0x00585268: b 0x58527c
    ra = *(int64_t*)(sp);                                       // 0x0058526c: ld $ra, 0($sp)
label_0x585270:
    func_005850c0();  // 5850c0                                 // 0x00585270: jal 0x5850c0
    /* nop */                                                   // 0x00585274: nop 
    ra = *(int64_t*)(sp);                                       // 0x00585278: ld $ra, 0($sp)
label_0x58527c:
    return;                                                     // 0x0058527c: jr $ra
    sp = sp + 0x10;                                             // 0x00585280: addiu $sp, $sp, 0x10
}