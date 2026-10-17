void func_00583270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00583270: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00583274: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00583278: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x0058327c: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00583280: addiu $a1, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00583284: lw $v1, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x00583288: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x0058328c: lb $v1, 0x186($v1)
    if (v1 == v0) goto label_0x5832a0;                          // 0x00583290: beq $v1, $v0, 0x5832a0
    a0 = sp + 0x10;                                             // 0x00583294: addiu $a0, $sp, 0x10
    goto label_0x5832d0;                                        // 0x00583298: b 0x5832d0
    v0 = 0;                                                     // 0x0058329c: move $v0, $zero
label_0x5832a0:
    func_00583c80();  // 583c80                                 // 0x005832a0: jal 0x583c80
    /* nop */                                                   // 0x005832a4: nop 
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005832a8: lw $a0, -0x5d74($gp)
    v1 = 1;                                                     // 0x005832ac: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0xf15) = v0;                             // 0x005832b0: sb $v0, 0xf15($a0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005832b4: lw $v0, -0x5d74($gp)
    a0 = v0 + 0xf15;                                            // 0x005832b8: addiu $a0, $v0, 0xf15
    v0 = *(uint8_t*)((v0) + 0xf15);                             // 0x005832bc: lbu $v0, 0xf15($v0)
    if (v0 != v1) goto label_0x5832cc;                          // 0x005832c0: bne $v0, $v1, 0x5832cc
    /* nop */                                                   // 0x005832c4: nop 
    *(uint8_t*)(a0) = 0;                                        // 0x005832c8: sb $zero, 0($a0)
label_0x5832cc:
    v0 = 0;                                                     // 0x005832cc: move $v0, $zero
label_0x5832d0:
    ra = *(int64_t*)(sp);                                       // 0x005832d0: ld $ra, 0($sp)
    return;                                                     // 0x005832d4: jr $ra
    sp = sp + 0x120;                                            // 0x005832d8: addiu $sp, $sp, 0x120
}