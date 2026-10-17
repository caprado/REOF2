void func_005832e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x005832e0: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x005832e4: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x005832e8: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x005832ec: jal 0x583800
    a1 = sp + 0x10;                                             // 0x005832f0: addiu $a1, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005832f4: lw $v1, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x005832f8: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x005832fc: lb $v1, 0x186($v1)
    if (v1 == v0) goto label_0x583310;                          // 0x00583300: beq $v1, $v0, 0x583310
    v0 = 0;                                                     // 0x00583304: move $v0, $zero
    goto label_0x58333c;                                        // 0x00583308: b 0x58333c
    ra = *(int64_t*)(sp);                                       // 0x0058330c: ld $ra, 0($sp)
label_0x583310:
    v0 = *(uint8_t*)((sp) + 0x10);                              // 0x00583310: lbu $v0, 0x10($sp)
    if (v0 != 0) goto label_0x583324;                           // 0x00583314: bnez $v0, 0x583324
    a0 = sp + 0x10;                                             // 0x00583318: addiu $a0, $sp, 0x10
    goto label_0x583338;                                        // 0x0058331c: b 0x583338
    v0 = 0;                                                     // 0x00583320: move $v0, $zero
label_0x583324:
    func_00583b20();  // 583b20                                 // 0x00583324: jal 0x583b20
    /* nop */                                                   // 0x00583328: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058332c: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 0xf18) = v0;                            // 0x00583330: sw $v0, 0xf18($v1)
    v0 = 0;                                                     // 0x00583334: move $v0, $zero
label_0x583338:
    ra = *(int64_t*)(sp);                                       // 0x00583338: ld $ra, 0($sp)
label_0x58333c:
    return;                                                     // 0x0058333c: jr $ra
    sp = sp + 0x120;                                            // 0x00583340: addiu $sp, $sp, 0x120
}