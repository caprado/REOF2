void func_00566950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00566950: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00566954: sd $ra, 0($sp)
    func_00566750();  // 566750                                 // 0x00566958: jal 0x566750
    /* nop */                                                   // 0x0056695c: nop 
    a0 = v0;                                                    // 0x00566960: move $a0, $v0
    if (a0 == 0) goto label_0x5669c8;                           // 0x00566964: beqz $a0, 0x5669c8
    /* nop */                                                   // 0x00566968: nop 
    v1 = *(int8_t*)(a0);                                        // 0x0056696c: lb $v1, 0($a0)
    if (v1 != 0) goto label_0x566980;                           // 0x00566970: bnez $v1, 0x566980
    /* nop */                                                   // 0x00566974: nop 
    goto label_0x5669cc;                                        // 0x00566978: b 0x5669cc
    ra = *(int64_t*)(sp);                                       // 0x0056697c: ld $ra, 0($sp)
label_0x566980:
    v1 = *(int8_t*)((a0) + 3);                                  // 0x00566980: lb $v1, 3($a0)
    if (v1 == 0) goto label_0x5669c8;                           // 0x00566984: beqz $v1, 0x5669c8
    /* nop */                                                   // 0x00566988: nop 
    a1 = *(int32_t*)((a0) + 0x18);                              // 0x0056698c: lw $a1, 0x18($a0)
    v1 = 0x20 << 16;                                            // 0x00566990: lui $v1, 0x20
    v1 = 0x00200001;  // v1 | 1                                 // 0x00566994: ori $v1, $v1, 1
    at = 0x31 << 16;                                            // 0x00566998: lui $at, 0x31
    v1 = a1 | v1;                                               // 0x0056699c: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0x18) = v1;                             // 0x005669a0: sw $v1, 0x18($a0)
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x005669a4: lhu $a1, 0x37bc($at)
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005669a8: lbu $v1, 1($a0)
    if (a1 != v1) goto label_0x5669c8;                          // 0x005669ac: bne $a1, $v1, 0x5669c8
    /* nop */                                                   // 0x005669b0: nop 
    v1 = *(uint16_t*)((a0) + 0x28);                             // 0x005669b4: lhu $v1, 0x28($a0)
    if (v1 != 0) goto label_0x5669c8;                           // 0x005669b8: bnez $v1, 0x5669c8
    /* nop */                                                   // 0x005669bc: nop 
    func_005653e0();  // 5653e0                                 // 0x005669c0: jal 0x5653e0
    /* nop */                                                   // 0x005669c4: nop 
label_0x5669c8:
    ra = *(int64_t*)(sp);                                       // 0x005669c8: ld $ra, 0($sp)
label_0x5669cc:
    return;                                                     // 0x005669cc: jr $ra
    sp = sp + 0x10;                                             // 0x005669d0: addiu $sp, $sp, 0x10
}