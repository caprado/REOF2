void func_005c77c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c77c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c77c4: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 0xe);                                // 0x005c77c8: lb $v1, 0xe($a0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x005c77cc: sltiu $at, $v1, 6
    if (at == 0) goto label_0x5c7848;                           // 0x005c77d0: beqz $at, 0x5c7848
    a1 = 0x60 << 16;                                            // 0x005c77d4: lui $a1, 0x60
    v1 = v1 << 2;                                               // 0x005c77d8: sll $v1, $v1, 2
    a1 = 0x005fcf30;  // a1 + -0x30d0                           // 0x005c77dc: addiu $a1, $a1, -0x30d0
    v1 = v1 + a1;                                               // 0x005c77e0: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005c77e4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005c77e8: jr $v1
    /* nop */                                                   // 0x005c77ec: nop 
label_0x5c77f0:
    func_005c7860();  // 5c7860                                 // 0x005c77f0: jal 0x5c7860
    /* nop */                                                   // 0x005c77f4: nop 
    goto label_0x5c784c;                                        // 0x005c77f8: b 0x5c784c
    ra = *(int64_t*)(sp);                                       // 0x005c77fc: ld $ra, 0($sp)
label_0x5c7800:
    func_005c7890();  // 5c7890                                 // 0x005c7800: jal 0x5c7890
    /* nop */                                                   // 0x005c7804: nop 
    goto label_0x5c7848;                                        // 0x005c7808: b 0x5c7848
    /* nop */                                                   // 0x005c780c: nop 
label_0x5c7810:
    func_005c7900();  // 5c7900                                 // 0x005c7810: jal 0x5c7900
    /* nop */                                                   // 0x005c7814: nop 
    goto label_0x5c7848;                                        // 0x005c7818: b 0x5c7848
    /* nop */                                                   // 0x005c781c: nop 
label_0x5c7820:
    func_005c7970();  // 5c7970                                 // 0x005c7820: jal 0x5c7970
    /* nop */                                                   // 0x005c7824: nop 
    goto label_0x5c7848;                                        // 0x005c7828: b 0x5c7848
    /* nop */                                                   // 0x005c782c: nop 
label_0x5c7830:
    func_005c79b0();  // 5c79b0                                 // 0x005c7830: jal 0x5c79b0
    /* nop */                                                   // 0x005c7834: nop 
    goto label_0x5c7848;                                        // 0x005c7838: b 0x5c7848
    /* nop */                                                   // 0x005c783c: nop 
label_0x5c7840:
    func_005c79c0();  // 5c79c0                                 // 0x005c7840: jal 0x5c79c0
    /* nop */                                                   // 0x005c7844: nop 
label_0x5c7848:
    ra = *(int64_t*)(sp);                                       // 0x005c7848: ld $ra, 0($sp)
label_0x5c784c:
    return;                                                     // 0x005c784c: jr $ra
    sp = sp + 0x10;                                             // 0x005c7850: addiu $sp, $sp, 0x10
}