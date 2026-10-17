void func_00545060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00545060: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00545064: sd $ra, 0($sp)
    v0 = *(int8_t*)((a0) + 0x98b);                              // 0x00545068: lb $v0, 0x98b($a0)
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x0054506c: sltiu $at, $v0, 7
    if (at == 0) goto label_0x545100;                           // 0x00545070: beqz $at, 0x545100
    v1 = 0x5f << 16;                                            // 0x00545074: lui $v1, 0x5f
    v0 = v0 << 2;                                               // 0x00545078: sll $v0, $v0, 2
    v1 = 0x005ec110;  // v1 + -0x3ef0                           // 0x0054507c: addiu $v1, $v1, -0x3ef0
    v0 = v0 + v1;                                               // 0x00545080: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00545084: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00545088: jr $v0
    /* nop */                                                   // 0x0054508c: nop 
label_0x545090:
    func_00545110();  // 545110                                 // 0x00545090: jal 0x545110
    /* nop */                                                   // 0x00545094: nop 
    goto label_0x545108;                                        // 0x00545098: b 0x545108
    ra = *(int64_t*)(sp);                                       // 0x0054509c: ld $ra, 0($sp)
label_0x5450a0:
    func_00545140();  // 545140                                 // 0x005450a0: jal 0x545140
    /* nop */                                                   // 0x005450a4: nop 
    goto label_0x545104;                                        // 0x005450a8: b 0x545104
    /* nop */                                                   // 0x005450ac: nop 
label_0x5450b0:
    func_00545190();  // 545190                                 // 0x005450b0: jal 0x545190
    /* nop */                                                   // 0x005450b4: nop 
    goto label_0x545104;                                        // 0x005450b8: b 0x545104
    /* nop */                                                   // 0x005450bc: nop 
label_0x5450c0:
    func_005451f0();  // 5451f0                                 // 0x005450c0: jal 0x5451f0
    /* nop */                                                   // 0x005450c4: nop 
    goto label_0x545104;                                        // 0x005450c8: b 0x545104
    /* nop */                                                   // 0x005450cc: nop 
label_0x5450d0:
    func_00545240();  // 545240                                 // 0x005450d0: jal 0x545240
    /* nop */                                                   // 0x005450d4: nop 
    goto label_0x545104;                                        // 0x005450d8: b 0x545104
    /* nop */                                                   // 0x005450dc: nop 
label_0x5450e0:
    func_005452d0();  // 5452d0                                 // 0x005450e0: jal 0x5452d0
    /* nop */                                                   // 0x005450e4: nop 
    goto label_0x545104;                                        // 0x005450e8: b 0x545104
    /* nop */                                                   // 0x005450ec: nop 
label_0x5450f0:
    func_005452f0();  // 5452f0                                 // 0x005450f0: jal 0x5452f0
    /* nop */                                                   // 0x005450f4: nop 
    goto label_0x545104;                                        // 0x005450f8: b 0x545104
    /* nop */                                                   // 0x005450fc: nop 
label_0x545100:
    v0 = 0;                                                     // 0x00545100: move $v0, $zero
label_0x545104:
    ra = *(int64_t*)(sp);                                       // 0x00545104: ld $ra, 0($sp)
label_0x545108:
    return;                                                     // 0x00545108: jr $ra
    sp = sp + 0x10;                                             // 0x0054510c: addiu $sp, $sp, 0x10
}