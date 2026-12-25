/** @category game/entity @status complete @author caprado */
void func_005abb80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005abb80: addiu $sp, $sp, -0x10
    a0 = 0x3c << 16;                                            // 0x005abb84: lui $a0, 0x3c
    *(uint64_t*)(sp) = ra;                                      // 0x005abb88: sd $ra, 0($sp)
    a0 = 0x003bc500;  // a0 + -0x3b00                           // 0x005abb8c: addiu $a0, $a0, -0x3b00
    a1 = 0;                                                     // 0x005abb90: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005abb94: jal 0x107c70
    a2 = 0x1000;                                                // 0x005abb98: addiu $a2, $zero, 0x1000
    v1 = 0x40;                                                  // 0x005abb9c: addiu $v1, $zero, 0x40
    g_0024af54 = 0;  // Global at 0x0024af54 (gp-0x619c)        // 0x005abba0: sw $zero, -0x619c($gp)
    g_0024af50 = v1;  // Global at 0x0024af50 (gp-0x61a0)       // 0x005abba4: sh $v1, -0x61a0($gp)
    t0 = 0;                                                     // 0x005abba8: move $t0, $zero
    g_0024af58 = 0;  // Global at 0x0024af58 (gp-0x6198)        // 0x005abbac: sw $zero, -0x6198($gp)
    a3 = 0x3c << 16;                                            // 0x005abbb0: lui $a3, 0x3c
    a1 = 0x38 << 16;                                            // 0x005abbb4: lui $a1, 0x38
    a3 = 0x003bc500;  // a3 + -0x3b00                           // 0x005abbb8: addiu $a3, $a3, -0x3b00
    a1 = 0x00387ed0;  // a1 + 0x7ed0                            // 0x005abbbc: addiu $a1, $a1, 0x7ed0
label_0x5abbc0:
    a0 = t0 & 0xff;                                             // 0x005abbc0: andi $a0, $t0, 0xff
    v1 = t0 + 1;                                                // 0x005abbc4: addiu $v1, $t0, 1
    t0 = v1 & 0xff;                                             // 0x005abbc8: andi $t0, $v1, 0xff
    v1 = a0 << 6;                                               // 0x005abbcc: sll $v1, $a0, 6
    a2 = a3 + v1;                                               // 0x005abbd0: addu $a2, $a3, $v1
    v1 = a0 << 2;                                               // 0x005abbd4: sll $v1, $a0, 2
    a0 = a1 + v1;                                               // 0x005abbd8: addu $a0, $a1, $v1
    v1 = (t0 < 0x40) ? 1 : 0;                                   // 0x005abbdc: slti $v1, $t0, 0x40
    if (v1 != 0) goto label_0x5abbc0;                           // 0x005abbe0: bnez $v1, 0x5abbc0
    *(uint32_t*)(a0) = a2;                                      // 0x005abbe4: sw $a2, 0($a0)
    g_0024afc0 = 0;  // Global at 0x0024afc0 (gp-0x6130)        // 0x005abbe8: sh $zero, -0x6130($gp)
    ra = *(int64_t*)(sp);                                       // 0x005abbec: ld $ra, 0($sp)
    return;                                                     // 0x005abbf0: jr $ra
    sp = sp + 0x10;                                             // 0x005abbf4: addiu $sp, $sp, 0x10
}