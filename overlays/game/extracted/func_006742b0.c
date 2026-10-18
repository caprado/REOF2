/** @category game/state @status complete @author caprado */
void func_006742b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006742b0: addiu $sp, $sp, -0x20
    v1 = 0x49 << 16;                                            // 0x006742b4: lui $v1, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006742b8: sd $ra, 0x10($sp)
    at = 0x49 << 16;                                            // 0x006742bc: lui $at, 0x49
    *(vec128_t*)(sp) = s0;                                      // 0x006742c0: sq $s0, 0($sp)
    v1 = 0x00491218;  // v1 + 0x1218                            // 0x006742c4: addiu $v1, $v1, 0x1218
    a1 = g_00491291;  // Global at 0x00491291                   // 0x006742c8: lbu $a1, 0x1291($at)
    v0 = 1;                                                     // 0x006742cc: addiu $v0, $zero, 1
    a1 = a1 << 2;                                               // 0x006742d0: sll $a1, $a1, 2
    a1 = v1 + a1;                                               // 0x006742d4: addu $a1, $v1, $a1
    v1 = *(int32_t*)(a1);                                       // 0x006742d8: lw $v1, 0($a1)
    v1 = v1 + 1;                                                // 0x006742dc: addiu $v1, $v1, 1
    *(uint32_t*)(a1) = v1;                                      // 0x006742e0: sw $v1, 0($a1)
    v1 = *(int32_t*)(a0);                                       // 0x006742e4: lw $v1, 0($a0)
    if (v1 == v0) goto label_0x67431c;                          // 0x006742e8: beq $v1, $v0, 0x67431c
    s0 = 2;                                                     // 0x006742ec: addiu $s0, $zero, 2
    if (v1 == 0) goto label_0x674300;                           // 0x006742f0: beqz $v1, 0x674300
    /* nop */                                                   // 0x006742f4: nop 
    goto label_0x674330;                                        // 0x006742f8: b 0x674330
    /* nop */                                                   // 0x006742fc: nop 
label_0x674300:
    func_001afb10();  // 1afb10                                 // 0x00674300: jal 0x1afb10
    /* nop */                                                   // 0x00674304: nop 
    v1 = 1;                                                     // 0x00674308: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x674330;                          // 0x0067430c: bne $v0, $v1, 0x674330
    /* nop */                                                   // 0x00674310: nop 
    goto label_0x674330;                                        // 0x00674314: b 0x674330
    s0 = 0;                                                     // 0x00674318: move $s0, $zero
label_0x67431c:
    func_001afb10();  // 1afb10                                 // 0x0067431c: jal 0x1afb10
    /* nop */                                                   // 0x00674320: nop 
    if (v0 != 0) goto label_0x674330;                           // 0x00674324: bnez $v0, 0x674330
    /* nop */                                                   // 0x00674328: nop 
    s0 = 0;                                                     // 0x0067432c: move $s0, $zero
label_0x674330:
    if (s0 == 0) goto label_0x674344;                           // 0x00674330: beqz $s0, 0x674344
    v0 = s0;                                                    // 0x00674334: move $v0, $s0
    func_0066be60();  // 66be60                                 // 0x00674338: jal 0x66be60
    /* nop */                                                   // 0x0067433c: nop 
    v0 = s0;                                                    // 0x00674340: move $v0, $s0
label_0x674344:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00674344: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00674348: lq $s0, 0($sp)
    return;                                                     // 0x0067434c: jr $ra
    sp = sp + 0x20;                                             // 0x00674350: addiu $sp, $sp, 0x20
}