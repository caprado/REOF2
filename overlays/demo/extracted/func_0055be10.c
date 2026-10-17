void func_0055be10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0055be10: addiu $sp, $sp, -0x90
    v1 = 2;                                                     // 0x0055be14: addiu $v1, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0055be18: sd $ra, 0($sp)
    at = 0x31 << 16;                                            // 0x0055be1c: lui $at, 0x31
    if (a0 == v1) goto label_0x55beb4;                          // 0x0055be20: beq $a0, $v1, 0x55beb4
    g_003137dc = v1;  // Global at 0x003137dc                   // 0x0055be24: sb $v1, 0x37dc($at)
    v1 = 1;                                                     // 0x0055be28: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55be6c;                          // 0x0055be2c: beq $a0, $v1, 0x55be6c
    /* nop */                                                   // 0x0055be30: nop 
    if (a0 == 0) goto label_0x55be44;                           // 0x0055be34: beqz $a0, 0x55be44
    a2 = 0x57 << 16;                                            // 0x0055be38: lui $a2, 0x57
    goto label_0x55bf38;                                        // 0x0055be3c: b 0x55bf38
    ra = *(int64_t*)(sp);                                       // 0x0055be40: ld $ra, 0($sp)
label_0x55be44:
    a0 = 0;                                                     // 0x0055be44: move $a0, $zero
    a2 = 0x0056c4a0;  // a2 + -0x3b60                           // 0x0055be48: addiu $a2, $a2, -0x3b60
    a1 = 0;                                                     // 0x0055be4c: move $a1, $zero
    func_001ae1b0();  // 1ae1b0                                 // 0x0055be50: jal 0x1ae1b0
    a3 = 0;                                                     // 0x0055be54: move $a3, $zero
    func_0034e310();  // 34e310                                 // 0x0055be58: jal 0x34e310
    /* nop */                                                   // 0x0055be5c: nop 
    v1 = 2;                                                     // 0x0055be60: addiu $v1, $zero, 2
    goto label_0x55bf34;                                        // 0x0055be64: b 0x55bf34
    g_0024b084 = v1;  // Global at 0x0024b084 (gp-0x606c)       // 0x0055be68: sw $v1, -0x606c($gp)
label_0x55be6c:
    v0 = *(int8_t*)((a1) + 1);                                  // 0x0055be6c: lb $v0, 1($a1)
    if (v0 != v1) goto label_0x55be9c;                          // 0x0055be70: bne $v0, $v1, 0x55be9c
    a2 = 0x57 << 16;                                            // 0x0055be74: lui $a2, 0x57
    a0 = 0;                                                     // 0x0055be78: move $a0, $zero
    a2 = 0x0056c4c0;  // a2 + -0x3b40                           // 0x0055be7c: addiu $a2, $a2, -0x3b40
    a1 = 0;                                                     // 0x0055be80: move $a1, $zero
    func_001ae1b0();  // 1ae1b0                                 // 0x0055be84: jal 0x1ae1b0
    a3 = 0;                                                     // 0x0055be88: move $a3, $zero
    func_0034dc50();  // 34dc50                                 // 0x0055be8c: jal 0x34dc50
    a0 = 0;                                                     // 0x0055be90: move $a0, $zero
    goto label_0x55beac;                                        // 0x0055be94: b 0x55beac
    v1 = 2;                                                     // 0x0055be98: addiu $v1, $zero, 2
label_0x55be9c:
    v0 = *(int8_t*)((a1) + 3);                                  // 0x0055be9c: lb $v0, 3($a1)
    func_0034dc50();  // 34dc50                                 // 0x0055bea0: jal 0x34dc50
    a0 = v0 + 1;                                                // 0x0055bea4: addiu $a0, $v0, 1
    v1 = 2;                                                     // 0x0055bea8: addiu $v1, $zero, 2
label_0x55beac:
    goto label_0x55bf34;                                        // 0x0055beac: b 0x55bf34
    g_0024b084 = v1;  // Global at 0x0024b084 (gp-0x606c)       // 0x0055beb0: sw $v1, -0x606c($gp)
label_0x55beb4:
    v0 = *(int8_t*)((a1) + 1);                                  // 0x0055beb4: lb $v0, 1($a1)
    if (v0 != 0) goto label_0x55bee0;                           // 0x0055beb8: bnez $v0, 0x55bee0
    a0 = 1;                                                     // 0x0055bebc: addiu $a0, $zero, 1
    func_0034d440();  // 34d440                                 // 0x0055bec0: jal 0x34d440
    a0 = 0;                                                     // 0x0055bec4: move $a0, $zero
    a1 = 0x57 << 16;                                            // 0x0055bec8: lui $a1, 0x57
    a0 = sp + 0x10;                                             // 0x0055becc: addiu $a0, $sp, 0x10
    func_0010ac68();  // 10ac68                                 // 0x0055bed0: jal 0x10ac68
    a1 = 0x0056c4e0;  // a1 + -0x3b20                           // 0x0055bed4: addiu $a1, $a1, -0x3b20
    goto label_0x55befc;                                        // 0x0055bed8: b 0x55befc
    a0 = sp + 0x10;                                             // 0x0055bedc: addiu $a0, $sp, 0x10
label_0x55bee0:
    func_0034d440();  // 34d440                                 // 0x0055bee0: jal 0x34d440
    /* nop */                                                   // 0x0055bee4: nop 
    a1 = 0x57 << 16;                                            // 0x0055bee8: lui $a1, 0x57
    a0 = sp + 0x10;                                             // 0x0055beec: addiu $a0, $sp, 0x10
    func_0010ac68();  // 10ac68                                 // 0x0055bef0: jal 0x10ac68
    a1 = 0x0056c500;  // a1 + -0x3b00                           // 0x0055bef4: addiu $a1, $a1, -0x3b00
    a0 = sp + 0x10;                                             // 0x0055bef8: addiu $a0, $sp, 0x10
label_0x55befc:
    func_001aaca0();  // 1aaca0                                 // 0x0055befc: jal 0x1aaca0
    g_0024b084 = 0;  // Global at 0x0024b084 (gp-0x606c)        // 0x0055bf00: sw $zero, -0x606c($gp)
    a2 = v0;                                                    // 0x0055bf04: move $a2, $v0
    if (a2 < 0) goto label_0x55bf34;                            // 0x0055bf08: bltz $a2, 0x55bf34
    at = 0x2b << 16;                                            // 0x0055bf0c: lui $at, 0x2b
    a0 = g_002aa878;  // Global at 0x002aa878                   // 0x0055bf10: lw $a0, -0x5788($at)
    func_0012a378();  // 12a378                                 // 0x0055bf14: jal 0x12a378
    a1 = 3;                                                     // 0x0055bf18: addiu $a1, $zero, 3
    func_001ae450();  // 1ae450                                 // 0x0055bf1c: jal 0x1ae450
    a0 = 0;                                                     // 0x0055bf20: move $a0, $zero
    func_001ad8f0();  // 1ad8f0                                 // 0x0055bf24: jal 0x1ad8f0
    a0 = 0;                                                     // 0x0055bf28: move $a0, $zero
    v1 = 1;                                                     // 0x0055bf2c: addiu $v1, $zero, 1
    g_0024b084 = v1;  // Global at 0x0024b084 (gp-0x606c)       // 0x0055bf30: sw $v1, -0x606c($gp)
label_0x55bf34:
    ra = *(int64_t*)(sp);                                       // 0x0055bf34: ld $ra, 0($sp)
label_0x55bf38:
    return;                                                     // 0x0055bf38: jr $ra
    sp = sp + 0x90;                                             // 0x0055bf3c: addiu $sp, $sp, 0x90
}