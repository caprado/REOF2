void func_00582220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00582220: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00582224: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00582228: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x0058222c: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00582230: addiu $a1, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582234: lw $v1, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x00582238: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x0058223c: lb $v1, 0x186($v1)
    if (v1 == v0) goto label_0x582250;                          // 0x00582240: beq $v1, $v0, 0x582250
    a0 = sp + 0x10;                                             // 0x00582244: addiu $a0, $sp, 0x10
    goto label_0x582264;                                        // 0x00582248: b 0x582264
    v0 = 0;                                                     // 0x0058224c: move $v0, $zero
label_0x582250:
    func_00583c80();  // 583c80                                 // 0x00582250: jal 0x583c80
    /* nop */                                                   // 0x00582254: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582258: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0xe00) = v0;                            // 0x0058225c: sh $v0, 0xe00($v1)
    v0 = 0;                                                     // 0x00582260: move $v0, $zero
label_0x582264:
    ra = *(int64_t*)(sp);                                       // 0x00582264: ld $ra, 0($sp)
    return;                                                     // 0x00582268: jr $ra
    sp = sp + 0x120;                                            // 0x0058226c: addiu $sp, $sp, 0x120
}