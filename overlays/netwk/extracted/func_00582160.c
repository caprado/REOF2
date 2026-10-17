void func_00582160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00582160: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00582164: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00582168: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x0058216c: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00582170: addiu $a1, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582174: lw $v1, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x00582178: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x0058217c: lb $v1, 0x186($v1)
    if (v1 == v0) goto label_0x582190;                          // 0x00582180: beq $v1, $v0, 0x582190
    a0 = sp + 0x10;                                             // 0x00582184: addiu $a0, $sp, 0x10
    goto label_0x5821c0;                                        // 0x00582188: b 0x5821c0
    v0 = 0;                                                     // 0x0058218c: move $v0, $zero
label_0x582190:
    func_00583c80();  // 583c80                                 // 0x00582190: jal 0x583c80
    /* nop */                                                   // 0x00582194: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582198: lw $v1, -0x5d74($gp)
    *(uint8_t*)((v1) + 0xdfc) = v0;                             // 0x0058219c: sb $v0, 0xdfc($v1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005821a0: lw $v0, -0x5d74($gp)
    v1 = v0 + 0xdfc;                                            // 0x005821a4: addiu $v1, $v0, 0xdfc
    v0 = *(uint8_t*)((v0) + 0xdfc);                             // 0x005821a8: lbu $v0, 0xdfc($v0)
    if (v0 == 0) goto label_0x5821bc;                           // 0x005821ac: beqz $v0, 0x5821bc
    /* nop */                                                   // 0x005821b0: nop 
    v0 = v0 + 1;                                                // 0x005821b4: addiu $v0, $v0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x005821b8: sb $v0, 0($v1)
label_0x5821bc:
    v0 = 0;                                                     // 0x005821bc: move $v0, $zero
label_0x5821c0:
    ra = *(int64_t*)(sp);                                       // 0x005821c0: ld $ra, 0($sp)
    return;                                                     // 0x005821c4: jr $ra
    sp = sp + 0x120;                                            // 0x005821c8: addiu $sp, $sp, 0x120
}