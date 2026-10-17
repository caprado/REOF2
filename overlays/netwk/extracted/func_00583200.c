void func_00583200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00583200: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00583204: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00583208: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x0058320c: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00583210: addiu $a1, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00583214: lw $v1, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x00583218: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x0058321c: lb $v1, 0x186($v1)
    if (v1 == v0) goto label_0x583230;                          // 0x00583220: beq $v1, $v0, 0x583230
    a0 = sp + 0x10;                                             // 0x00583224: addiu $a0, $sp, 0x10
    goto label_0x583260;                                        // 0x00583228: b 0x583260
    v0 = 0;                                                     // 0x0058322c: move $v0, $zero
label_0x583230:
    func_00583c80();  // 583c80                                 // 0x00583230: jal 0x583c80
    /* nop */                                                   // 0x00583234: nop 
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00583238: lw $a0, -0x5d74($gp)
    v1 = 1;                                                     // 0x0058323c: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0xf14) = v0;                             // 0x00583240: sb $v0, 0xf14($a0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00583244: lw $v0, -0x5d74($gp)
    a0 = v0 + 0xf14;                                            // 0x00583248: addiu $a0, $v0, 0xf14
    v0 = *(uint8_t*)((v0) + 0xf14);                             // 0x0058324c: lbu $v0, 0xf14($v0)
    if (v0 != v1) goto label_0x58325c;                          // 0x00583250: bne $v0, $v1, 0x58325c
    /* nop */                                                   // 0x00583254: nop 
    *(uint8_t*)(a0) = 0;                                        // 0x00583258: sb $zero, 0($a0)
label_0x58325c:
    v0 = 0;                                                     // 0x0058325c: move $v0, $zero
label_0x583260:
    ra = *(int64_t*)(sp);                                       // 0x00583260: ld $ra, 0($sp)
    return;                                                     // 0x00583264: jr $ra
    sp = sp + 0x120;                                            // 0x00583268: addiu $sp, $sp, 0x120
}