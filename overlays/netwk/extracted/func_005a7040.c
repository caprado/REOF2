void func_005a7040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a7040: addiu $sp, $sp, -0x10
    v1 = 4;                                                     // 0x005a7044: addiu $v1, $zero, 4
    *(uint64_t*)(sp) = ra;                                      // 0x005a7048: sd $ra, 0($sp)
    a1 = *(int8_t*)((a0) + 0xe);                                // 0x005a704c: lb $a1, 0xe($a0)
    if (a1 == v1) goto label_0x5a70c4;                          // 0x005a7050: beq $a1, $v1, 0x5a70c4
    v1 = 3;                                                     // 0x005a7054: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5a70b4;                          // 0x005a7058: beq $a1, $v1, 0x5a70b4
    /* nop */                                                   // 0x005a705c: nop 
    v1 = 2;                                                     // 0x005a7060: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5a70a4;                          // 0x005a7064: beq $a1, $v1, 0x5a70a4
    v1 = 1;                                                     // 0x005a7068: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5a7094;                          // 0x005a706c: beq $a1, $v1, 0x5a7094
    /* nop */                                                   // 0x005a7070: nop 
    if (a1 == 0) goto label_0x5a7084;                           // 0x005a7074: beqz $a1, 0x5a7084
    /* nop */                                                   // 0x005a7078: nop 
    goto label_0x5a70d0;                                        // 0x005a707c: b 0x5a70d0
    ra = *(int64_t*)(sp);                                       // 0x005a7080: ld $ra, 0($sp)
label_0x5a7084:
    func_005a70e0();  // 5a70e0                                 // 0x005a7084: jal 0x5a70e0
    /* nop */                                                   // 0x005a7088: nop 
    goto label_0x5a70cc;                                        // 0x005a708c: b 0x5a70cc
    /* nop */                                                   // 0x005a7090: nop 
label_0x5a7094:
    func_005a71d0();  // 5a71d0                                 // 0x005a7094: jal 0x5a71d0
    /* nop */                                                   // 0x005a7098: nop 
    goto label_0x5a70cc;                                        // 0x005a709c: b 0x5a70cc
    /* nop */                                                   // 0x005a70a0: nop 
label_0x5a70a4:
    func_005a82c0();  // 5a82c0                                 // 0x005a70a4: jal 0x5a82c0
    /* nop */                                                   // 0x005a70a8: nop 
    goto label_0x5a70cc;                                        // 0x005a70ac: b 0x5a70cc
    /* nop */                                                   // 0x005a70b0: nop 
label_0x5a70b4:
    func_005a7360();  // 5a7360                                 // 0x005a70b4: jal 0x5a7360
    /* nop */                                                   // 0x005a70b8: nop 
    goto label_0x5a70cc;                                        // 0x005a70bc: b 0x5a70cc
    /* nop */                                                   // 0x005a70c0: nop 
label_0x5a70c4:
    func_005a98e0();  // 5a98e0                                 // 0x005a70c4: jal 0x5a98e0
    /* nop */                                                   // 0x005a70c8: nop 
label_0x5a70cc:
    ra = *(int64_t*)(sp);                                       // 0x005a70cc: ld $ra, 0($sp)
label_0x5a70d0:
    return;                                                     // 0x005a70d0: jr $ra
    sp = sp + 0x10;                                             // 0x005a70d4: addiu $sp, $sp, 0x10
}