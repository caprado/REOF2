void func_005452f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005452f0: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x005452f4: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005452f8: sd $ra, 0($sp)
    *(uint8_t*)((a0) + 0x98b) = 0;                              // 0x005452fc: sb $zero, 0x98b($a0)
    *(uint8_t*)((a0) + 0x45a) = v0;                             // 0x00545300: sb $v0, 0x45a($a0)
    func_00549a80();  // 549a80                                 // 0x00545304: jal 0x549a80
    *(uint8_t*)((a0) + 0x44d) = 0;                              // 0x00545308: sb $zero, 0x44d($a0)
    if (v0 == 0) goto label_0x545338;                           // 0x0054530c: beqz $v0, 0x545338
    a0 = 0;                                                     // 0x00545310: move $a0, $zero
    at = 0x31 << 16;                                            // 0x00545314: lui $at, 0x31
    a1 = v0;                                                    // 0x00545318: move $a1, $v0
    v1 = g_00313814;  // Global at 0x00313814                   // 0x0054531c: lw $v1, 0x3814($at)
    v0 = 3 << 16;                                               // 0x00545320: lui $v0, 3
    v0 = 0x00032100;  // v0 | 0x2100                            // 0x00545324: ori $v0, $v0, 0x2100
    func_00595470();  // 595470                                 // 0x00545328: jal 0x595470
    a0 = v1 + v0;                                               // 0x0054532c: addu $a0, $v1, $v0
    goto label_0x545344;                                        // 0x00545330: b 0x545344
    ra = *(int64_t*)(sp);                                       // 0x00545334: ld $ra, 0($sp)
label_0x545338:
    func_00595470();  // 595470                                 // 0x00545338: jal 0x595470
    a1 = 0;                                                     // 0x0054533c: move $a1, $zero
    ra = *(int64_t*)(sp);                                       // 0x00545340: ld $ra, 0($sp)
label_0x545344:
    v0 = 1;                                                     // 0x00545344: addiu $v0, $zero, 1
    return;                                                     // 0x00545348: jr $ra
    sp = sp + 0x10;                                             // 0x0054534c: addiu $sp, $sp, 0x10
}