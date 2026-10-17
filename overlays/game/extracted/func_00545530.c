void func_00545530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00545530: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00545534: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x00545538: lbu $a1, 2($a0)
    if (a1 == 0) goto label_0x54554c;                           // 0x0054553c: beqz $a1, 0x54554c
    v1 = 1;                                                     // 0x00545540: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x54555c;                          // 0x00545544: bne $a1, $v1, 0x54555c
    /* nop */                                                   // 0x00545548: nop 
label_0x54554c:
    func_0056a7f0();  // 56a7f0                                 // 0x0054554c: jal 0x56a7f0
    /* nop */                                                   // 0x00545550: nop 
    goto label_0x545574;                                        // 0x00545554: b 0x545574
    ra = *(int64_t*)(sp);                                       // 0x00545558: ld $ra, 0($sp)
label_0x54555c:
    v1 = 2;                                                     // 0x0054555c: addiu $v1, $zero, 2
    if (a1 != v1) goto label_0x545570;                          // 0x00545560: bne $a1, $v1, 0x545570
    /* nop */                                                   // 0x00545564: nop 
    func_0057d760();  // 57d760                                 // 0x00545568: jal 0x57d760
    /* nop */                                                   // 0x0054556c: nop 
label_0x545570:
    ra = *(int64_t*)(sp);                                       // 0x00545570: ld $ra, 0($sp)
label_0x545574:
    return;                                                     // 0x00545574: jr $ra
    sp = sp + 0x10;                                             // 0x00545578: addiu $sp, $sp, 0x10
}