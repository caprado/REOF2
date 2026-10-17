void func_005b7920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b7920: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b7924: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b7928: lbu $v1, 0xa($a0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x005b792c: sltiu $at, $v1, 6
    if (at == 0) goto label_0x5b79a8;                           // 0x005b7930: beqz $at, 0x5b79a8
    a1 = 0x75 << 16;                                            // 0x005b7934: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x005b7938: sll $v1, $v1, 2
    a1 = 0x00751df0;  // a1 + 0x1df0                            // 0x005b793c: addiu $a1, $a1, 0x1df0
    v1 = v1 + a1;                                               // 0x005b7940: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005b7944: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005b7948: jr $v1
    /* nop */                                                   // 0x005b794c: nop 
label_0x5b7950:
    func_005b79c0();  // 5b79c0                                 // 0x005b7950: jal 0x5b79c0
    /* nop */                                                   // 0x005b7954: nop 
    goto label_0x5b79ac;                                        // 0x005b7958: b 0x5b79ac
    ra = *(int64_t*)(sp);                                       // 0x005b795c: ld $ra, 0($sp)
label_0x5b7960:
    func_005b7a30();  // 5b7a30                                 // 0x005b7960: jal 0x5b7a30
    /* nop */                                                   // 0x005b7964: nop 
    goto label_0x5b79a8;                                        // 0x005b7968: b 0x5b79a8
    /* nop */                                                   // 0x005b796c: nop 
label_0x5b7970:
    func_005b7b10();  // 5b7b10                                 // 0x005b7970: jal 0x5b7b10
    /* nop */                                                   // 0x005b7974: nop 
    goto label_0x5b79a8;                                        // 0x005b7978: b 0x5b79a8
    /* nop */                                                   // 0x005b797c: nop 
label_0x5b7980:
    func_005b7c80();  // 5b7c80                                 // 0x005b7980: jal 0x5b7c80
    /* nop */                                                   // 0x005b7984: nop 
    goto label_0x5b79a8;                                        // 0x005b7988: b 0x5b79a8
    /* nop */                                                   // 0x005b798c: nop 
label_0x5b7990:
    func_005b7ea0();  // 5b7ea0                                 // 0x005b7990: jal 0x5b7ea0
    /* nop */                                                   // 0x005b7994: nop 
    goto label_0x5b79a8;                                        // 0x005b7998: b 0x5b79a8
    /* nop */                                                   // 0x005b799c: nop 
label_0x5b79a0:
    func_005b7f70();  // 5b7f70                                 // 0x005b79a0: jal 0x5b7f70
    /* nop */                                                   // 0x005b79a4: nop 
label_0x5b79a8:
    ra = *(int64_t*)(sp);                                       // 0x005b79a8: ld $ra, 0($sp)
label_0x5b79ac:
    return;                                                     // 0x005b79ac: jr $ra
    sp = sp + 0x10;                                             // 0x005b79b0: addiu $sp, $sp, 0x10
}