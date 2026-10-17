void func_005789c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005789c0: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x005789c4: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x005789c8: sd $ra, 0($sp)
    v1 = 0x29;                                                  // 0x005789cc: addiu $v1, $zero, 0x29
    a1 = g_003137ba;  // Global at 0x003137ba                   // 0x005789d0: lhu $a1, 0x37ba($at)
    if (a1 == v1) goto label_0x578bd0;                          // 0x005789d4: beq $a1, $v1, 0x578bd0
    v1 = 0x28;                                                  // 0x005789d8: addiu $v1, $zero, 0x28
    if (a1 == v1) goto label_0x578bc0;                          // 0x005789dc: beq $a1, $v1, 0x578bc0
    /* nop */                                                   // 0x005789e0: nop 
    v1 = 0x27;                                                  // 0x005789e4: addiu $v1, $zero, 0x27
    if (a1 == v1) goto label_0x578bb0;                          // 0x005789e8: beq $a1, $v1, 0x578bb0
    v1 = 0x25;                                                  // 0x005789ec: addiu $v1, $zero, 0x25
    if (a1 == v1) goto label_0x578ba0;                          // 0x005789f0: beq $a1, $v1, 0x578ba0
    /* nop */                                                   // 0x005789f4: nop 
    v1 = 0x23;                                                  // 0x005789f8: addiu $v1, $zero, 0x23
    if (a1 == v1) goto label_0x578b90;                          // 0x005789fc: beq $a1, $v1, 0x578b90
    v1 = 0x22;                                                  // 0x00578a00: addiu $v1, $zero, 0x22
    if (a1 == v1) goto label_0x578b80;                          // 0x00578a04: beq $a1, $v1, 0x578b80
    /* nop */                                                   // 0x00578a08: nop 
    v1 = 0x20;                                                  // 0x00578a0c: addiu $v1, $zero, 0x20
    if (a1 == v1) goto label_0x578b70;                          // 0x00578a10: beq $a1, $v1, 0x578b70
    v1 = 0x1c;                                                  // 0x00578a14: addiu $v1, $zero, 0x1c
    if (a1 == v1) goto label_0x578b60;                          // 0x00578a18: beq $a1, $v1, 0x578b60
    /* nop */                                                   // 0x00578a1c: nop 
    v1 = 0x1a;                                                  // 0x00578a20: addiu $v1, $zero, 0x1a
    if (a1 == v1) goto label_0x578b50;                          // 0x00578a24: beq $a1, $v1, 0x578b50
    v1 = 0x18;                                                  // 0x00578a28: addiu $v1, $zero, 0x18
    if (a1 == v1) goto label_0x578b40;                          // 0x00578a2c: beq $a1, $v1, 0x578b40
    /* nop */                                                   // 0x00578a30: nop 
    v1 = 0x13;                                                  // 0x00578a34: addiu $v1, $zero, 0x13
    if (a1 == v1) goto label_0x578b30;                          // 0x00578a38: beq $a1, $v1, 0x578b30
    v1 = 0x12;                                                  // 0x00578a3c: addiu $v1, $zero, 0x12
    if (a1 == v1) goto label_0x578b20;                          // 0x00578a40: beq $a1, $v1, 0x578b20
    /* nop */                                                   // 0x00578a44: nop 
    v1 = 0x10;                                                  // 0x00578a48: addiu $v1, $zero, 0x10
    if (a1 == v1) goto label_0x578b10;                          // 0x00578a4c: beq $a1, $v1, 0x578b10
    v1 = 0xf;                                                   // 0x00578a50: addiu $v1, $zero, 0xf
    if (a1 == v1) goto label_0x578b00;                          // 0x00578a54: beq $a1, $v1, 0x578b00
    /* nop */                                                   // 0x00578a58: nop 
    v1 = 0xa;                                                   // 0x00578a5c: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x578af0;                          // 0x00578a60: beq $a1, $v1, 0x578af0
    v1 = 6;                                                     // 0x00578a64: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x578ae0;                          // 0x00578a68: beq $a1, $v1, 0x578ae0
    /* nop */                                                   // 0x00578a6c: nop 
    v1 = 4;                                                     // 0x00578a70: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x578ad0;                          // 0x00578a74: beq $a1, $v1, 0x578ad0
    v1 = 2;                                                     // 0x00578a78: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x578ac0;                          // 0x00578a7c: beq $a1, $v1, 0x578ac0
    /* nop */                                                   // 0x00578a80: nop 
    v1 = 1;                                                     // 0x00578a84: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x578ab0;                          // 0x00578a88: beq $a1, $v1, 0x578ab0
    /* nop */                                                   // 0x00578a8c: nop 
    if (a1 == 0) goto label_0x578aa0;                           // 0x00578a90: beqz $a1, 0x578aa0
    /* nop */                                                   // 0x00578a94: nop 
    goto label_0x578bdc;                                        // 0x00578a98: b 0x578bdc
    ra = *(int64_t*)(sp);                                       // 0x00578a9c: ld $ra, 0($sp)
label_0x578aa0:
    func_00578bf0();  // 578bf0                                 // 0x00578aa0: jal 0x578bf0
    /* nop */                                                   // 0x00578aa4: nop 
    goto label_0x578bd8;                                        // 0x00578aa8: b 0x578bd8
    /* nop */                                                   // 0x00578aac: nop 
label_0x578ab0:
    func_00578c00();  // 578c00                                 // 0x00578ab0: jal 0x578c00
    /* nop */                                                   // 0x00578ab4: nop 
    goto label_0x578bd8;                                        // 0x00578ab8: b 0x578bd8
    /* nop */                                                   // 0x00578abc: nop 
label_0x578ac0:
    func_00578c60();  // 578c60                                 // 0x00578ac0: jal 0x578c60
    /* nop */                                                   // 0x00578ac4: nop 
    goto label_0x578bd8;                                        // 0x00578ac8: b 0x578bd8
    /* nop */                                                   // 0x00578acc: nop 
label_0x578ad0:
    func_00578c70();  // 578c70                                 // 0x00578ad0: jal 0x578c70
    /* nop */                                                   // 0x00578ad4: nop 
    goto label_0x578bd8;                                        // 0x00578ad8: b 0x578bd8
    /* nop */                                                   // 0x00578adc: nop 
label_0x578ae0:
    func_00578c80();  // 578c80                                 // 0x00578ae0: jal 0x578c80
    /* nop */                                                   // 0x00578ae4: nop 
    goto label_0x578bd8;                                        // 0x00578ae8: b 0x578bd8
    /* nop */                                                   // 0x00578aec: nop 
label_0x578af0:
    func_00578c90();  // 578c90                                 // 0x00578af0: jal 0x578c90
    /* nop */                                                   // 0x00578af4: nop 
    goto label_0x578bd8;                                        // 0x00578af8: b 0x578bd8
    /* nop */                                                   // 0x00578afc: nop 
label_0x578b00:
    func_00578ca0();  // 578ca0                                 // 0x00578b00: jal 0x578ca0
    /* nop */                                                   // 0x00578b04: nop 
    goto label_0x578bd8;                                        // 0x00578b08: b 0x578bd8
    /* nop */                                                   // 0x00578b0c: nop 
label_0x578b10:
    func_00578d00();  // 578d00                                 // 0x00578b10: jal 0x578d00
    /* nop */                                                   // 0x00578b14: nop 
    goto label_0x578bd8;                                        // 0x00578b18: b 0x578bd8
    /* nop */                                                   // 0x00578b1c: nop 
label_0x578b20:
    func_00578d10();  // 578d10                                 // 0x00578b20: jal 0x578d10
    /* nop */                                                   // 0x00578b24: nop 
    goto label_0x578bd8;                                        // 0x00578b28: b 0x578bd8
    /* nop */                                                   // 0x00578b2c: nop 
label_0x578b30:
    func_00578d20();  // 578d20                                 // 0x00578b30: jal 0x578d20
    /* nop */                                                   // 0x00578b34: nop 
    goto label_0x578bd8;                                        // 0x00578b38: b 0x578bd8
    /* nop */                                                   // 0x00578b3c: nop 
label_0x578b40:
    func_00578d30();  // 578d30                                 // 0x00578b40: jal 0x578d30
    /* nop */                                                   // 0x00578b44: nop 
    goto label_0x578bd8;                                        // 0x00578b48: b 0x578bd8
    /* nop */                                                   // 0x00578b4c: nop 
label_0x578b50:
    func_00578d40();  // 578d40                                 // 0x00578b50: jal 0x578d40
    /* nop */                                                   // 0x00578b54: nop 
    goto label_0x578bd8;                                        // 0x00578b58: b 0x578bd8
    /* nop */                                                   // 0x00578b5c: nop 
label_0x578b60:
    func_00578db0();  // 578db0                                 // 0x00578b60: jal 0x578db0
    /* nop */                                                   // 0x00578b64: nop 
    goto label_0x578bd8;                                        // 0x00578b68: b 0x578bd8
    /* nop */                                                   // 0x00578b6c: nop 
label_0x578b70:
    func_00578ed0();  // 578ed0                                 // 0x00578b70: jal 0x578ed0
    /* nop */                                                   // 0x00578b74: nop 
    goto label_0x578bd8;                                        // 0x00578b78: b 0x578bd8
    /* nop */                                                   // 0x00578b7c: nop 
label_0x578b80:
    func_00578ee0();  // 578ee0                                 // 0x00578b80: jal 0x578ee0
    /* nop */                                                   // 0x00578b84: nop 
    goto label_0x578bd8;                                        // 0x00578b88: b 0x578bd8
    /* nop */                                                   // 0x00578b8c: nop 
label_0x578b90:
    func_00578ef0();  // 578ef0                                 // 0x00578b90: jal 0x578ef0
    /* nop */                                                   // 0x00578b94: nop 
    goto label_0x578bd8;                                        // 0x00578b98: b 0x578bd8
    /* nop */                                                   // 0x00578b9c: nop 
label_0x578ba0:
    func_00578f00();  // 578f00                                 // 0x00578ba0: jal 0x578f00
    /* nop */                                                   // 0x00578ba4: nop 
    goto label_0x578bd8;                                        // 0x00578ba8: b 0x578bd8
    /* nop */                                                   // 0x00578bac: nop 
label_0x578bb0:
    func_00578f10();  // 578f10                                 // 0x00578bb0: jal 0x578f10
    /* nop */                                                   // 0x00578bb4: nop 
    goto label_0x578bd8;                                        // 0x00578bb8: b 0x578bd8
    /* nop */                                                   // 0x00578bbc: nop 
label_0x578bc0:
    func_00578f20();  // 578f20                                 // 0x00578bc0: jal 0x578f20
    /* nop */                                                   // 0x00578bc4: nop 
    goto label_0x578bd8;                                        // 0x00578bc8: b 0x578bd8
    /* nop */                                                   // 0x00578bcc: nop 
label_0x578bd0:
    func_00578f30();  // 578f30                                 // 0x00578bd0: jal 0x578f30
    /* nop */                                                   // 0x00578bd4: nop 
label_0x578bd8:
    ra = *(int64_t*)(sp);                                       // 0x00578bd8: ld $ra, 0($sp)
label_0x578bdc:
    return;                                                     // 0x00578bdc: jr $ra
    sp = sp + 0x10;                                             // 0x00578be0: addiu $sp, $sp, 0x10
}