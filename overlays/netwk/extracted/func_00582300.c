void func_00582300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00582300: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00582304: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00582308: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x0058230c: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00582310: addiu $a1, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582314: lw $v1, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x00582318: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x0058231c: lb $v1, 0x186($v1)
    if (v1 == v0) goto label_0x582330;                          // 0x00582320: beq $v1, $v0, 0x582330
    a0 = sp + 0x10;                                             // 0x00582324: addiu $a0, $sp, 0x10
    goto label_0x582344;                                        // 0x00582328: b 0x582344
    v0 = 0;                                                     // 0x0058232c: move $v0, $zero
label_0x582330:
    func_00583c80();  // 583c80                                 // 0x00582330: jal 0x583c80
    /* nop */                                                   // 0x00582334: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582338: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0xe04) = v0;                            // 0x0058233c: sh $v0, 0xe04($v1)
    v0 = 0;                                                     // 0x00582340: move $v0, $zero
label_0x582344:
    ra = *(int64_t*)(sp);                                       // 0x00582344: ld $ra, 0($sp)
    return;                                                     // 0x00582348: jr $ra
    sp = sp + 0x120;                                            // 0x0058234c: addiu $sp, $sp, 0x120
}