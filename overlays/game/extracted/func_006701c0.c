void func_006701c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006701c0: addiu $sp, $sp, -0x10
    v0 = 0x39 << 16;                                            // 0x006701c4: lui $v0, 0x39
    *(uint64_t*)(sp) = ra;                                      // 0x006701c8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x006701cc: lui $at, 0x49
    v1 = *(int8_t*)(a0);                                        // 0x006701d0: lb $v1, 0($a0)
    v0 = 0x00397b23;  // v0 + 0x7b23                            // 0x006701d4: addiu $v0, $v0, 0x7b23
    a2 = *(uint8_t*)((a0) + 4);                                 // 0x006701d8: lbu $a2, 4($a0)
    a1 = g_00491291;  // Global at 0x00491291                   // 0x006701dc: lbu $a1, 0x1291($at)
    v1 = v1 << 2;                                               // 0x006701e0: sll $v1, $v1, 2
    a0 = 0x49 << 16;                                            // 0x006701e4: lui $a0, 0x49
    v0 = v0 + v1;                                               // 0x006701e8: addu $v0, $v0, $v1
    a0 = 0x00491218;  // a0 + 0x1218                            // 0x006701ec: addiu $a0, $a0, 0x1218
    v1 = a1 << 2;                                               // 0x006701f0: sll $v1, $a1, 2
    a0 = a0 + v1;                                               // 0x006701f4: addu $a0, $a0, $v1
    v1 = *(int32_t*)(a0);                                       // 0x006701f8: lw $v1, 0($a0)
    v1 = v1 + 1;                                                // 0x006701fc: addiu $v1, $v1, 1
    *(uint32_t*)(a0) = v1;                                      // 0x00670200: sw $v1, 0($a0)
    if (a2 == 0) goto label_0x67022c;                           // 0x00670204: beqz $a2, 0x67022c
    v0 = *(int8_t*)(v0);                                        // 0x00670208: lb $v0, 0($v0)
    v0 = (int64_t)v0 << 0x38;                                   // 0x0067020c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00670210: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x670268;                           // 0x00670214: bgez $v0, 0x670268
    /* nop */                                                   // 0x00670218: nop 
    func_0066be60();  // 66be60                                 // 0x0067021c: jal 0x66be60
    /* nop */                                                   // 0x00670220: nop 
    goto label_0x67026c;                                        // 0x00670224: b 0x67026c
    v0 = 2;                                                     // 0x00670228: addiu $v0, $zero, 2
label_0x67022c:
    v0 = (int64_t)v0 << 0x38;                                   // 0x0067022c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00670230: dsra32 $v0, $v0, 0x18
    if (v0 < 0) goto label_0x670268;                            // 0x00670234: bltz $v0, 0x670268
    v1 = v0 << 6;                                               // 0x00670238: sll $v1, $v0, 6
    v0 = 0x39 << 16;                                            // 0x0067023c: lui $v0, 0x39
    v0 = 0x00396e30;  // v0 + 0x6e30                            // 0x00670240: addiu $v0, $v0, 0x6e30
    v0 = v0 + v1;                                               // 0x00670244: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00670248: lw $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x0067024c: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x67026c;                           // 0x00670250: bnez $v0, 0x67026c
    v0 = 0;                                                     // 0x00670254: move $v0, $zero
    func_0066be60();  // 66be60                                 // 0x00670258: jal 0x66be60
    /* nop */                                                   // 0x0067025c: nop 
    goto label_0x67026c;                                        // 0x00670260: b 0x67026c
    v0 = 2;                                                     // 0x00670264: addiu $v0, $zero, 2
label_0x670268:
    v0 = 0;                                                     // 0x00670268: move $v0, $zero
label_0x67026c:
    ra = *(int64_t*)(sp);                                       // 0x0067026c: ld $ra, 0($sp)
    return;                                                     // 0x00670270: jr $ra
    sp = sp + 0x10;                                             // 0x00670274: addiu $sp, $sp, 0x10
}