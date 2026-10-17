void func_005ac990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005ac990: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005ac994: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 0xf);                                // 0x005ac998: lb $v1, 0xf($a0)
    at = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x005ac99c: sltiu $at, $v1, 9
    if (at == 0) goto label_0x5aca48;                           // 0x005ac9a0: beqz $at, 0x5aca48
    a1 = 0x60 << 16;                                            // 0x005ac9a4: lui $a1, 0x60
    v1 = v1 << 2;                                               // 0x005ac9a8: sll $v1, $v1, 2
    a1 = 0x005f8fa0;  // a1 + -0x7060                           // 0x005ac9ac: addiu $a1, $a1, -0x7060
    v1 = v1 + a1;                                               // 0x005ac9b0: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005ac9b4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005ac9b8: jr $v1
    /* nop */                                                   // 0x005ac9bc: nop 
label_0x5ac9c0:
    func_005aca60();  // 5aca60                                 // 0x005ac9c0: jal 0x5aca60
    /* nop */                                                   // 0x005ac9c4: nop 
    goto label_0x5aca4c;                                        // 0x005ac9c8: b 0x5aca4c
    ra = *(int64_t*)(sp);                                       // 0x005ac9cc: ld $ra, 0($sp)
label_0x5ac9d0:
    func_005acb10();  // 5acb10                                 // 0x005ac9d0: jal 0x5acb10
    /* nop */                                                   // 0x005ac9d4: nop 
    goto label_0x5aca48;                                        // 0x005ac9d8: b 0x5aca48
    /* nop */                                                   // 0x005ac9dc: nop 
label_0x5ac9e0:
    func_005ace50();  // 5ace50                                 // 0x005ac9e0: jal 0x5ace50
    /* nop */                                                   // 0x005ac9e4: nop 
    goto label_0x5aca48;                                        // 0x005ac9e8: b 0x5aca48
    /* nop */                                                   // 0x005ac9ec: nop 
label_0x5ac9f0:
    func_005ace70();  // 5ace70                                 // 0x005ac9f0: jal 0x5ace70
    /* nop */                                                   // 0x005ac9f4: nop 
    goto label_0x5aca48;                                        // 0x005ac9f8: b 0x5aca48
    /* nop */                                                   // 0x005ac9fc: nop 
label_0x5aca00:
    func_005acf50();  // 5acf50                                 // 0x005aca00: jal 0x5acf50
    /* nop */                                                   // 0x005aca04: nop 
    goto label_0x5aca48;                                        // 0x005aca08: b 0x5aca48
    /* nop */                                                   // 0x005aca0c: nop 
label_0x5aca10:
    func_005acfb0();  // 5acfb0                                 // 0x005aca10: jal 0x5acfb0
    /* nop */                                                   // 0x005aca14: nop 
    goto label_0x5aca48;                                        // 0x005aca18: b 0x5aca48
    /* nop */                                                   // 0x005aca1c: nop 
label_0x5aca20:
    func_005ad020();  // 5ad020                                 // 0x005aca20: jal 0x5ad020
    /* nop */                                                   // 0x005aca24: nop 
    goto label_0x5aca48;                                        // 0x005aca28: b 0x5aca48
    /* nop */                                                   // 0x005aca2c: nop 
label_0x5aca30:
    func_005ad860();  // 5ad860                                 // 0x005aca30: jal 0x5ad860
    /* nop */                                                   // 0x005aca34: nop 
    goto label_0x5aca48;                                        // 0x005aca38: b 0x5aca48
    /* nop */                                                   // 0x005aca3c: nop 
label_0x5aca40:
    func_005ad930();  // 5ad930                                 // 0x005aca40: jal 0x5ad930
    /* nop */                                                   // 0x005aca44: nop 
label_0x5aca48:
    ra = *(int64_t*)(sp);                                       // 0x005aca48: ld $ra, 0($sp)
label_0x5aca4c:
    return;                                                     // 0x005aca4c: jr $ra
    sp = sp + 0x10;                                             // 0x005aca50: addiu $sp, $sp, 0x10
}