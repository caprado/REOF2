void func_005821d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x005821d0: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x005821d4: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x005821d8: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x005821dc: jal 0x583800
    a1 = sp + 0x10;                                             // 0x005821e0: addiu $a1, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005821e4: lw $v1, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x005821e8: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x005821ec: lb $v1, 0x186($v1)
    if (v1 == v0) goto label_0x582200;                          // 0x005821f0: beq $v1, $v0, 0x582200
    a0 = sp + 0x10;                                             // 0x005821f4: addiu $a0, $sp, 0x10
    goto label_0x582214;                                        // 0x005821f8: b 0x582214
    v0 = 0;                                                     // 0x005821fc: move $v0, $zero
label_0x582200:
    func_00583c80();  // 583c80                                 // 0x00582200: jal 0x583c80
    /* nop */                                                   // 0x00582204: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582208: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0xdfe) = v0;                            // 0x0058220c: sh $v0, 0xdfe($v1)
    v0 = 0;                                                     // 0x00582210: move $v0, $zero
label_0x582214:
    ra = *(int64_t*)(sp);                                       // 0x00582214: ld $ra, 0($sp)
    return;                                                     // 0x00582218: jr $ra
    sp = sp + 0x120;                                            // 0x0058221c: addiu $sp, $sp, 0x120
}