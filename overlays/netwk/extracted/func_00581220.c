void func_00581220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00581220: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00581224: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00581228: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x0058122c: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00581230: addiu $a1, $sp, 0x10
    v1 = *(uint8_t*)((sp) + 0x10);                              // 0x00581234: lbu $v1, 0x10($sp)
    v0 = 0x23;                                                  // 0x00581238: addiu $v0, $zero, 0x23
    if (v1 != v0) goto label_0x581268;                          // 0x0058123c: bne $v1, $v0, 0x581268
    /* nop */                                                   // 0x00581240: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581244: lw $v0, -0x5d74($gp)
    v1 = 1;                                                     // 0x00581248: addiu $v1, $zero, 1
    a1 = sp + 0x10;                                             // 0x0058124c: addiu $a1, $sp, 0x10
    *(uint8_t*)((v0) + 0x17f) = v1;                             // 0x00581250: sb $v1, 0x17f($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581254: lw $v0, -0x5d74($gp)
    func_0010ac68();  // 10ac68                                 // 0x00581258: jal 0x10ac68
    a0 = v0 + 0x8f6;                                            // 0x0058125c: addiu $a0, $v0, 0x8f6
    goto label_0x581288;                                        // 0x00581260: b 0x581288
    ra = *(int64_t*)(sp);                                       // 0x00581264: ld $ra, 0($sp)
label_0x581268:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581268: lw $v0, -0x5d74($gp)
    v1 = 2;                                                     // 0x0058126c: addiu $v1, $zero, 2
    a1 = sp + 0x10;                                             // 0x00581270: addiu $a1, $sp, 0x10
    *(uint8_t*)((v0) + 0x17f) = v1;                             // 0x00581274: sb $v1, 0x17f($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581278: lw $v0, -0x5d74($gp)
    func_0010ac68();  // 10ac68                                 // 0x0058127c: jal 0x10ac68
    a0 = v0 + 0x9f6;                                            // 0x00581280: addiu $a0, $v0, 0x9f6
    ra = *(int64_t*)(sp);                                       // 0x00581284: ld $ra, 0($sp)
label_0x581288:
    v0 = 0;                                                     // 0x00581288: move $v0, $zero
    return;                                                     // 0x0058128c: jr $ra
    sp = sp + 0x120;                                            // 0x00581290: addiu $sp, $sp, 0x120
}