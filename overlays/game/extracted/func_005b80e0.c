void func_005b80e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b80e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b80e4: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b80e8: lbu $v1, 0xa($a0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x005b80ec: sltiu $at, $v1, 6
    if (at == 0) goto label_0x5b8168;                           // 0x005b80f0: beqz $at, 0x5b8168
    a1 = 0x75 << 16;                                            // 0x005b80f4: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x005b80f8: sll $v1, $v1, 2
    a1 = 0x00751e10;  // a1 + 0x1e10                            // 0x005b80fc: addiu $a1, $a1, 0x1e10
    v1 = v1 + a1;                                               // 0x005b8100: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005b8104: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005b8108: jr $v1
    /* nop */                                                   // 0x005b810c: nop 
label_0x5b8110:
    func_005b79c0();  // 5b79c0                                 // 0x005b8110: jal 0x5b79c0
    /* nop */                                                   // 0x005b8114: nop 
    goto label_0x5b816c;                                        // 0x005b8118: b 0x5b816c
    ra = *(int64_t*)(sp);                                       // 0x005b811c: ld $ra, 0($sp)
label_0x5b8120:
    func_005b7a30();  // 5b7a30                                 // 0x005b8120: jal 0x5b7a30
    /* nop */                                                   // 0x005b8124: nop 
    goto label_0x5b8168;                                        // 0x005b8128: b 0x5b8168
    /* nop */                                                   // 0x005b812c: nop 
label_0x5b8130:
    func_005b7b10();  // 5b7b10                                 // 0x005b8130: jal 0x5b7b10
    /* nop */                                                   // 0x005b8134: nop 
    goto label_0x5b8168;                                        // 0x005b8138: b 0x5b8168
    /* nop */                                                   // 0x005b813c: nop 
label_0x5b8140:
    func_005b7c80();  // 5b7c80                                 // 0x005b8140: jal 0x5b7c80
    /* nop */                                                   // 0x005b8144: nop 
    goto label_0x5b8168;                                        // 0x005b8148: b 0x5b8168
    /* nop */                                                   // 0x005b814c: nop 
label_0x5b8150:
    func_005b7ea0();  // 5b7ea0                                 // 0x005b8150: jal 0x5b7ea0
    /* nop */                                                   // 0x005b8154: nop 
    goto label_0x5b8168;                                        // 0x005b8158: b 0x5b8168
    /* nop */                                                   // 0x005b815c: nop 
label_0x5b8160:
    func_005b7f70();  // 5b7f70                                 // 0x005b8160: jal 0x5b7f70
    /* nop */                                                   // 0x005b8164: nop 
label_0x5b8168:
    ra = *(int64_t*)(sp);                                       // 0x005b8168: ld $ra, 0($sp)
label_0x5b816c:
    return;                                                     // 0x005b816c: jr $ra
    sp = sp + 0x10;                                             // 0x005b8170: addiu $sp, $sp, 0x10
}