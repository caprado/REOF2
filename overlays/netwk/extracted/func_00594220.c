void func_00594220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00594220: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00594224: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00594228: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x0059422c: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x594258;                          // 0x00594230: beq $a1, $v1, 0x594258
    /* nop */                                                   // 0x00594234: nop 
    if (a1 == 0) goto label_0x594248;                           // 0x00594238: beqz $a1, 0x594248
    /* nop */                                                   // 0x0059423c: nop 
    goto label_0x594264;                                        // 0x00594240: b 0x594264
    ra = *(int64_t*)(sp);                                       // 0x00594244: ld $ra, 0($sp)
label_0x594248:
    func_00594270();  // 594270                                 // 0x00594248: jal 0x594270
    /* nop */                                                   // 0x0059424c: nop 
    goto label_0x594260;                                        // 0x00594250: b 0x594260
    /* nop */                                                   // 0x00594254: nop 
label_0x594258:
    func_00594360();  // 594360                                 // 0x00594258: jal 0x594360
    /* nop */                                                   // 0x0059425c: nop 
label_0x594260:
    ra = *(int64_t*)(sp);                                       // 0x00594260: ld $ra, 0($sp)
label_0x594264:
    return;                                                     // 0x00594264: jr $ra
    sp = sp + 0x10;                                             // 0x00594268: addiu $sp, $sp, 0x10
}