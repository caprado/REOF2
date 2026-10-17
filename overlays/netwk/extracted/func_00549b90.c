void func_00549b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00549b90: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00549b94: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 0xe);                                // 0x00549b98: lb $v1, 0xe($a0)
    at = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x00549b9c: sltiu $at, $v1, 0xa
    if (at == 0) goto label_0x549c58;                           // 0x00549ba0: beqz $at, 0x549c58
    a1 = 0x5f << 16;                                            // 0x00549ba4: lui $a1, 0x5f
    v1 = v1 << 2;                                               // 0x00549ba8: sll $v1, $v1, 2
    a1 = 0x005f1090;  // a1 + 0x1090                            // 0x00549bac: addiu $a1, $a1, 0x1090
    v1 = v1 + a1;                                               // 0x00549bb0: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00549bb4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00549bb8: jr $v1
    /* nop */                                                   // 0x00549bbc: nop 
label_0x549bc0:
    func_00549c70();  // 549c70                                 // 0x00549bc0: jal 0x549c70
    /* nop */                                                   // 0x00549bc4: nop 
    goto label_0x549c5c;                                        // 0x00549bc8: b 0x549c5c
    ra = *(int64_t*)(sp);                                       // 0x00549bcc: ld $ra, 0($sp)
label_0x549bd0:
    func_0054a060();  // 54a060                                 // 0x00549bd0: jal 0x54a060
    /* nop */                                                   // 0x00549bd4: nop 
    goto label_0x549c58;                                        // 0x00549bd8: b 0x549c58
    /* nop */                                                   // 0x00549bdc: nop 
label_0x549be0:
    func_0054a270();  // 54a270                                 // 0x00549be0: jal 0x54a270
    /* nop */                                                   // 0x00549be4: nop 
    goto label_0x549c58;                                        // 0x00549be8: b 0x549c58
    /* nop */                                                   // 0x00549bec: nop 
label_0x549bf0:
    func_0054a6e0();  // 54a6e0                                 // 0x00549bf0: jal 0x54a6e0
    /* nop */                                                   // 0x00549bf4: nop 
    goto label_0x549c58;                                        // 0x00549bf8: b 0x549c58
    /* nop */                                                   // 0x00549bfc: nop 
label_0x549c00:
    func_0054aa60();  // 54aa60                                 // 0x00549c00: jal 0x54aa60
    /* nop */                                                   // 0x00549c04: nop 
    goto label_0x549c58;                                        // 0x00549c08: b 0x549c58
    /* nop */                                                   // 0x00549c0c: nop 
label_0x549c10:
    func_0054ab80();  // 54ab80                                 // 0x00549c10: jal 0x54ab80
    /* nop */                                                   // 0x00549c14: nop 
    goto label_0x549c58;                                        // 0x00549c18: b 0x549c58
    /* nop */                                                   // 0x00549c1c: nop 
label_0x549c20:
    func_0054ac20();  // 54ac20                                 // 0x00549c20: jal 0x54ac20
    /* nop */                                                   // 0x00549c24: nop 
    goto label_0x549c58;                                        // 0x00549c28: b 0x549c58
    /* nop */                                                   // 0x00549c2c: nop 
label_0x549c30:
    func_0054adf0();  // 54adf0                                 // 0x00549c30: jal 0x54adf0
    /* nop */                                                   // 0x00549c34: nop 
    goto label_0x549c58;                                        // 0x00549c38: b 0x549c58
    /* nop */                                                   // 0x00549c3c: nop 
label_0x549c40:
    func_0054c020();  // 54c020                                 // 0x00549c40: jal 0x54c020
    /* nop */                                                   // 0x00549c44: nop 
    goto label_0x549c58;                                        // 0x00549c48: b 0x549c58
    /* nop */                                                   // 0x00549c4c: nop 
label_0x549c50:
    func_0054a4b0();  // 54a4b0                                 // 0x00549c50: jal 0x54a4b0
    /* nop */                                                   // 0x00549c54: nop 
label_0x549c58:
    ra = *(int64_t*)(sp);                                       // 0x00549c58: ld $ra, 0($sp)
label_0x549c5c:
    return;                                                     // 0x00549c5c: jr $ra
    sp = sp + 0x10;                                             // 0x00549c60: addiu $sp, $sp, 0x10
}